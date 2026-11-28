/*
 * XREFs of ?OnInnerElementDestroyed@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180579930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnInnerElementDestroyed(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  char *v2; // rdi
  DirectUI::Element *Parent; // rax
  struct DirectUI::IElementListener *v4; // rdx

  if ( *((_BYTE *)this + 32) )
  {
    v2 = (char *)this - 224;
    Parent = DirectUI::Element::GetParent((Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 224));
    if ( Parent )
    {
      if ( v2 )
        v4 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this + 8);
      else
        v4 = 0LL;
      DirectUI::Element::RemoveListener(Parent, v4);
      *((_BYTE *)this + 32) = 0;
    }
  }
  return 0LL;
}
