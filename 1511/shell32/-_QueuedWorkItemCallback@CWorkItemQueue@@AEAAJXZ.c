/*
 * XREFs of ?_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ @ 0x1805801A8
 * Callers:
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x1805807B0 (-s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWorkItemQueue::_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  HRESULT v2; // r15d
  __int64 v3; // rbp
  __int64 v4; // rdi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v2 = CoInitializeEx(0LL, 6u);
  if ( v2 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v3 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    if ( v3 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 48);
        (*((void (__fastcall **)(__int64))this + 3))(v3);
        v3 = v4;
      }
      while ( v4 );
    }
    CoUninitialize();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return (unsigned int)v2;
}
