/*
 * XREFs of ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x1800C462C
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800E64EC (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C4710 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall Windows::Internal::ComTaskPool::s_TryRemoveThread(
        struct Windows::Internal::ComTaskPool::CThread *a1,
        char a2)
{
  struct Windows::Internal::ComTaskPool::CThread **v4; // rcx
  char v5; // bl
  __int64 v6; // rax
  void (__fastcall *v7)(struct Windows::Internal::ComTaskPool::CThread *); // rsi

  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( !a2
    && (*((_QWORD *)a1 + 18)
     || Windows::Internal::ComTaskPool::s_taskFloodingList
     || Windows::Internal::ComTaskPool::s_cThreadsStarting) )
  {
    v5 = 0;
  }
  else
  {
    v4 = &Windows::Internal::ComTaskPool::s_pThreadList;
    v5 = 1;
    if ( Windows::Internal::ComTaskPool::s_pThreadList != a1 )
    {
      do
        v4 = (struct Windows::Internal::ComTaskPool::CThread **)((char *)*v4 + 16);
      while ( *v4 != a1 );
    }
    *v4 = (struct Windows::Internal::ComTaskPool::CThread *)*((_QWORD *)a1 + 2);
    v6 = *(_QWORD *)a1;
    *((_QWORD *)a1 + 2) = 0LL;
    v7 = *(void (__fastcall **)(struct Windows::Internal::ComTaskPool::CThread *))(v6 + 16);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a1);
    else
      v7(a1);
    if ( !Windows::Internal::ComTaskPool::s_pThreadList && Windows::Internal::ComTaskPool::s_hEventCache )
    {
      CloseHandle(Windows::Internal::ComTaskPool::s_hEventCache);
      Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
    }
  }
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  return v5;
}
