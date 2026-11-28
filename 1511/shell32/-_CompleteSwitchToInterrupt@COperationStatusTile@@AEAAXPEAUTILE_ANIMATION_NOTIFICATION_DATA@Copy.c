/*
 * XREFs of ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180363BA0
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x18035F8B0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180365DE0 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x1803662F0 (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x180368E44 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18036BAC0 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180454B74 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchToInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  char *v2; // rbp
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v6; // ax
  unsigned __int8 v7; // bl
  CopyTileAnimationUtils *v8; // rcx
  struct DirectUI::Element *v9; // r8
  bool KeyWithin; // bl
  struct DirectUI::Element *v11; // r8
  unsigned int v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
  }
  else
  {
    v4 = StrToID(L"eltRegularTile");
    Descendent = DirectUI::Element::FindDescendent(this[19], v4);
    v6 = StrToID(L"eltInterruptPane");
    v7 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v6);
    DirectUI::Element::StartDefer(this[19], &v12);
    LOBYTE(v8) = 1;
    if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v8, v7, v9) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
      CopyTileAnimationUtils::ShowAnimationElement(0LL, (bool)Descendent, v11);
      if ( KeyWithin )
        COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
    }
    DirectUI::Element::EndDefer(this[19], v12);
    COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)this);
  }
  if ( this )
    v2 = (char *)(this + 3);
  (*(void (__fastcall **)(DirectUI::Element *, char *))(*(_QWORD *)this[44] + 24LL))(this[44], v2);
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
