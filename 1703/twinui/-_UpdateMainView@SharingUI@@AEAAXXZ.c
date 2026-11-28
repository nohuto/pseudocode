/*
 * XREFs of ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180412858
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180410444 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180411D00 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 */

void __fastcall SharingUI::_UpdateMainView(SharingUI *this)
{
  int v2; // eax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned int cSharableItems; // [rsp+40h] [rbp+8h] BYREF

  v2 = this->_spSharingPlatform.ptr_->GetSharableItemCount(this->_spSharingPlatform.ptr_, &cSharableItems);
  if ( v2 < 0 )
    goto LABEL_9;
  if ( !cSharableItems )
    return;
  if ( cSharableItems == 1 )
  {
    v3 = StrToID(L"eGlyph");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    v2 = DirectUI::Element::SetVisible(Descendent, 0);
    if ( v2 < 0 )
      goto LABEL_9;
    v2 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v2 < 0 )
      goto LABEL_9;
    v5 = StrToID(L"eSelectorButton");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    v2 = DirectUI::Element::SetEnabled(v6, 0);
  }
  if ( v2 >= 0 )
  {
    SharingUI::_SelectSharableItem(this, 0);
    return;
  }
LABEL_9:
  SharingUI::_ConvertHResultIntoUserMessage(this, 0, (const _GUID *)(unsigned int)v2, 0LL, 1);
}
