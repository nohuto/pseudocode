/*
 * XREFs of ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x18040EF84
 * Callers:
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator() @ 0x18040D568 (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetStreamEmulationMode(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  unsigned int v2; // edi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  v2 = (**a1)(a1, &GUID_76493ba0_caac_488e_b578_2585bd576cbe, &v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  if ( (int)(**a1)(a1, &GUID_76493ba0_caac_488e_b578_2585bd576cbe, &v4) >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return v2;
}
