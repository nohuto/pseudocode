/*
 * XREFs of _anonymous_namespace_::_CreateInstanceStorageProviderHandler @ 0x18041B8D0
 * Callers:
 *     ?GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804190E0 (-GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::_CreateInstanceStorageProviderHandler(
        const struct _GUID *a1,
        __int64 a2,
        _QWORD *a3)
{
  int Instance; // eax
  unsigned int v7; // ebx
  int (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  Instance = SHExtCoCreateInstance(a1, 0LL, 0x405u, 1, &GUID_162c6fb5_44d3_435b_903d_e613fa093fb5, (LPVOID *)&v9);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    if ( (**v9)(v9, a2, a3) >= 0 )
      v7 = 0;
    else
      v7 = -2147023728;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v7;
}
