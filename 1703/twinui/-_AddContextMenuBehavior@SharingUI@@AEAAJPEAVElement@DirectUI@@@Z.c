/*
 * XREFs of ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804102D8
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804110D8 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x18040D938 (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 */

__int64 __fastcall SharingUI::_AddContextMenuBehavior(SharingUI *this, DirectUI::Element *peMainList)
{
  CExtensionListContextMenuBehavior *ptr; // rbx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  SharingUI *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CExtensionListContextMenuBehavior> spContextMenuBehavior; // [rsp+40h] [rbp+18h] BYREF

  arg1 = this;
  if ( IsPPIEdition() )
    return 0LL;
  LODWORD(arg1) = 1;
  Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
    &spContextMenuBehavior,
    (tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS *)&arg1);
  ptr = spContextMenuBehavior.ptr_;
  if ( spContextMenuBehavior.ptr_ )
  {
    v6 = StrToID(L"ilPinnedApps");
    ptr->_pePinnedList = DirectUI::Element::FindDescendent(peMainList, v6);
    v5 = peMainList->AddBehavior(peMainList, ptr);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
