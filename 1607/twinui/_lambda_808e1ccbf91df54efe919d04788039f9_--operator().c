/*
 * XREFs of _lambda_808e1ccbf91df54efe919d04788039f9_::operator() @ 0x1805506DC
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180550AB0 (-Run@-$CTaskWrapper@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_808e1ccbf91df54efe919d04788039f9_::operator()(RTL_SRWLOCK **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // edi
  PVOID Ptr; // rbx
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive(*a1 + 4, &SRWLock);
  if ( LOBYTE((*a1)[5].Ptr) )
  {
    v2 = (*(__int64 (__fastcall **)(PVOID, unsigned int *))(*(_QWORD *)(*a1)[3].Ptr + 24LL))((*a1)[3].Ptr, &v10);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        (const char *)(unsigned int)v2);
      goto LABEL_12;
    }
    for ( i = 0; i < v10; ++i )
    {
      v11 = 0LL;
      Ptr = (*a1)[3].Ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v6 = (*(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)Ptr + 32LL))(
             Ptr,
             i,
             &GUID_6cafd3f1_05d1_4d26_a32a_9907a72c920b,
             &v11);
      if ( v6 >= 0 )
        (*(void (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v11 + 24LL))(v11, (*a1)[1].Ptr, (*a1)[2].Ptr);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
          (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    v7 = DwmpEndTransitionRequest(90LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        (const char *)(unsigned int)v7);
  }
  v3 = 0;
LABEL_12:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v3;
}
