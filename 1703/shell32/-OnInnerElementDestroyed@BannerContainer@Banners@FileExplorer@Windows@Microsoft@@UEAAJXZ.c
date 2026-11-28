/*
 * XREFs of ?OnInnerElementDestroyed@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1804D1750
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

  if ( *((_BYTE *)this + 32) )
  {
    v2 = (char *)this - 224;
    Parent = DirectUI::Element::GetParent((Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 224));
    if ( Parent )
    {
      DirectUI::Element::RemoveListener(
        Parent,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v2 != 0LL)));
      *((_BYTE *)this + 32) = 0;
    }
  }
  return 0LL;
}
