/*
 * XREFs of ?SaveState@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEBAJXZ @ 0x1805D11BC
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1805D026C (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?Interact@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805D0E50 (-Interact@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SaveState(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SHRegSetDWORDW(HKEY_CURRENT_USER, *(const unsigned __int16 **)this, L"Impressions", *((_DWORD *)this + 44));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 206LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = SHRegSetDWORDW(HKEY_CURRENT_USER, *(const unsigned __int16 **)this, L"Interactions", *((_DWORD *)this + 45));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 207LL;
    goto LABEL_3;
  }
  return 0LL;
}
