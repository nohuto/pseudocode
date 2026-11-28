/*
 * XREFs of ??_EBanner@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x180116890
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

Microsoft::Windows::FileExplorer::Banners::Banner *__fastcall Microsoft::Windows::FileExplorer::Banners::Banner::`vector deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        char a2)
{
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
