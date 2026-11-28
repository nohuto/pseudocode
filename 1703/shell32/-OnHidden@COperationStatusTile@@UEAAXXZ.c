/*
 * XREFs of ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1802A6F20
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x1801D5D10 (Template_qq.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A4B34 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802A95B0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1802B01EC (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180472760 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::OnHidden(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v5; // rsi
  int ChildElementCount; // eax
  __int64 v7; // rcx
  COperationStatusTile *v8; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v9; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v8 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v8, a2, 6u) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 8LL))(*((_QWORD *)this + 37));
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 12));
    v10 = 0;
    v9 = Parent;
    v5 = Parent;
    DirectUI::Element::StartDefer(Parent, &v10);
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 12)) )
      COperationStatusTile::_MoveFocusToNextTile(v2, 0);
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 12),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this - 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64)));
    DirectUI::Element::Remove(v5, *((struct DirectUI::Element **)this + 12));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ChildElementCount = DUI_GetChildElementCount(v5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_qq(v7, &OperationManager_TileRemoved_Info, *((_DWORD *)this + 10), ChildElementCount);
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 37) + 16LL))(
      *((_QWORD *)this + 37),
      ((unsigned __int64)this - 32) & -(__int64)(v2 != 0LL));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  }
  COperationStatusTile::Release(v8);
}
