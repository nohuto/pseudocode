/*
 * XREFs of _lambda_73d146a6ae7e5c0e996fddb438b1987e_::operator() @ 0x1803169F8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803171B0 (-Run@-$CTaskWrapper@V_lambda_73d146a6ae7e5c0e996fddb438b1987e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803165F4 (--$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDataObject@@@WRL@Micr.c)
 */

__int64 __fastcall lambda_73d146a6ae7e5c0e996fddb438b1987e_::operator()(__int64 a1)
{
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  int v4; // eax
  IUnknown *pUnk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_448aee3b_dc65_4af6_bf5f_dce86d62b6c7,
               0LL,
               4u,
               &GUID_b0371994_3fa6_4ab5_bd72_b3479fe90894,
               (LPVOID *)&pUnk);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    v7 = 0LL;
    v4 = Microsoft::WRL::AgileRef::As<IDataObject>((_QWORD *)a1, &v7);
    v3 = v4;
    if ( v4 >= 0
      && (v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, _QWORD, __int64))pUnk->lpVtbl[1].QueryInterface)(
                 pUnk,
                 v7,
                 *(_QWORD *)(a1 + 8),
                 *(unsigned int *)(a1 + 24),
                 a1 + 28),
          v3 = v4,
          v4 >= 0) )
    {
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19D,
        (__int64)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
  return v3;
}
