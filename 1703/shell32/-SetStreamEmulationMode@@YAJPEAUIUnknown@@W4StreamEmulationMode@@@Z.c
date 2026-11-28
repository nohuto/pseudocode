/*
 * XREFs of ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x18037E2E0
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x18037CE10 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
