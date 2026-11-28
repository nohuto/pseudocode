/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180363CD8
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x18035EBA0 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180365DE0 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     Template_qq @ 0x1800DC60C (Template_qq.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x180368B6C (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804F0F3C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  unsigned __int64 v2; // rbp
  int ChildElementCount; // ebx
  bool v6; // zf
  DirectUI::Element *Parent; // rax
  __int64 v8; // rcx
  DirectUI::Element *v9; // rdi
  char v10; // al
  __int64 v11; // [rsp+60h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v11 & 0xFFFFFFFFFFFFFFC0uLL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 8LL))(*((_QWORD *)this + 44));
  ChildElementCount = 0;
  if ( a2 )
    v6 = *((_BYTE *)a2 + 17) == 0;
  else
    v6 = !DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 19));
  if ( !v6 )
    COperationStatusTile::_MoveFocusToNextTile(this, 1);
  DirectUI::Element::RemoveListener(*((DirectUI::Element **)this + 19), (COperationStatusTile *)((char *)this + 48));
  Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 19));
  v9 = Parent;
  if ( Parent )
  {
    *(_QWORD *)v2 = Parent;
    *(_DWORD *)(((unsigned __int64)&v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
    DirectUI::Element::StartDefer(Parent, (unsigned int *)(v2 + 8));
    DirectUI::Element::Remove(v9, *((struct DirectUI::Element **)this + 19));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)((unsigned __int64)&v11 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  v10 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( v9 )
    {
      ChildElementCount = DUI_GetChildElementCount(v9);
      v10 = Microsoft_Windows_Shell_CoreEnableBits;
    }
    if ( (v10 & 1) != 0 )
      Template_qq(v8, &OperationManager_TileRemoved_Info, *((_DWORD *)this + 24), ChildElementCount);
  }
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 44) + 16LL))(*((_QWORD *)this + 44), (char *)this + 24);
}
