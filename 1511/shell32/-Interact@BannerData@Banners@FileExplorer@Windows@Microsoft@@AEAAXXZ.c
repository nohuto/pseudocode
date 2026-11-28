/*
 * XREFs of ?Interact@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805D0E50
 * Callers:
 *     ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805D0130 (-OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::Interact(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  unsigned int v1; // eax
  unsigned int v2; // edx

  v1 = *((_DWORD *)this + 45);
  v2 = *((_DWORD *)this + 47);
  if ( v1 < v2 )
    *((_DWORD *)this + 45) = v1 + 1;
  if ( *((_DWORD *)this + 45) == v2 )
    *((_DWORD *)this + 44) = *((_DWORD *)this + 46);
  Microsoft::Windows::FileExplorer::Banners::BannerData::SaveState(this);
}
