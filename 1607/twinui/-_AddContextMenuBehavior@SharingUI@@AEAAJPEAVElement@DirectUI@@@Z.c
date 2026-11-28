/*
 * XREFs of ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804F8D00
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804F9A50 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x1804F6B24 (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 */

__int64 __fastcall SharingUI::_AddContextMenuBehavior(SharingUI *this, struct DirectUI::Element *a2)
{
  WrlIDuiBehaviorImpl *v4; // rbx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  SharingUI *v7; // [rsp+30h] [rbp+8h] BYREF
  WrlIDuiBehaviorImpl *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = this;
  if ( IsPPIEdition() )
    return 0LL;
  LODWORD(v7) = 1;
  Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
    &v8,
    (int *)&v7);
  v4 = v8;
  if ( v8 )
  {
    v6 = StrToID(L"ilPinnedApps");
    *((_QWORD *)v4 + 3) = DirectUI::Element::FindDescendent(a2, v6);
    v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, WrlIDuiBehaviorImpl *))(*(_QWORD *)a2 + 176LL))(a2, v4);
    (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
