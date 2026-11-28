/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802AB574
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1802A64C0 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802AD590 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x1801D5D10 (Template_qq.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1802B01EC (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180472760 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  int ChildElementCount; // edi
  bool v5; // zf
  DirectUI::Element *Parent; // rax
  __int64 v7; // rcx
  DirectUI::Element *v8; // rsi
  char v9; // al
  DirectUI::Element *v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 8LL))(*((_QWORD *)this + 44));
  ChildElementCount = 0;
  if ( a2 )
    v5 = *((_BYTE *)a2 + 17) == 0;
  else
    v5 = !DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 19));
  if ( !v5 )
    COperationStatusTile::_MoveFocusToNextTile(this, 1);
  DirectUI::Element::RemoveListener(
    *((DirectUI::Element **)this + 19),
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 19));
  v8 = Parent;
  if ( Parent )
  {
    v10 = Parent;
    v11 = 0;
    DirectUI::Element::StartDefer(Parent, &v11);
    DirectUI::Element::Remove(v8, *((struct DirectUI::Element **)this + 19));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
  v9 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( v8 )
    {
      ChildElementCount = DUI_GetChildElementCount(v8);
      v9 = Microsoft_Windows_Shell_CoreEnableBits;
    }
    if ( (v9 & 1) != 0 )
      Template_qq(v7, &OperationManager_TileRemoved_Info, *((_DWORD *)this + 24), ChildElementCount);
  }
  (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 44) + 16LL))(
    *((_QWORD *)this + 44),
    ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
}
