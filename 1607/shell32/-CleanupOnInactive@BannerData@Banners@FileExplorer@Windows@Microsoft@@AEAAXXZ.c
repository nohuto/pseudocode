/*
 * XREFs of ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057B7E8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_2ad3dabe7353a18c7aff7788f336ded4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18057DE30 (-Run@-$CTaskWrapper@V_lambda_2ad3dabe7353a18c7aff7788f336ded4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  __int64 v2; // rcx
  signed __int32 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  _InterlockedCompareExchange(&v3, 1, *((_DWORD *)this + 68));
  if ( v3 == 1 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 29);
    v2 = *((_QWORD *)this + 28);
    if ( v2 )
    {
      *((_QWORD *)this + 28) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
}
