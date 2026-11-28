/*
 * XREFs of ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18036BAC0
 * Callers:
 *     ?SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ @ 0x1803620C0 (-SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180363BA0 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18036A604 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x18035DBF4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x180361E00 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x18036674C (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180454100 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805743D4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_SetDefaultKeyFocus(COperationStatusTile *this, char a2)
{
  struct DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *VisibleDescendent; // rsi
  unsigned __int16 v6; // ax
  int v7; // ebp
  wchar_t **v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned int v20; // esi
  struct DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v22; // r8
  COperationStatusTile *v24; // [rsp+30h] [rbp+8h] BYREF

  v24 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  if ( !a2 && COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v24) )
  {
LABEL_27:
    v20 = 0;
    goto LABEL_28;
  }
  v3 = 0LL;
  v4 = StrToID(L"eltInterruptPane");
  VisibleDescendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v4);
  if ( VisibleDescendent )
  {
    v6 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(VisibleDescendent, v6) )
    {
      v7 = 0;
      v8 = &off_18068A408;
      do
      {
        if ( *((_DWORD *)this + 100) == *((_DWORD *)v8 - 2) )
        {
          v9 = StrToID(*v8);
          v10 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v9);
          if ( v10 )
          {
            v3 = v10;
          }
          else
          {
            v11 = StrToID(L"eltInterruptCancelBtn");
            v12 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v11);
            if ( v12 )
              v3 = v12;
          }
        }
        ++v7;
        v8 += 2;
      }
      while ( (unsigned __int64)v7 < 9 );
      goto LABEL_23;
    }
    v13 = StrToID(L"eltConflictInterrupt");
    if ( !DirectUI::Element::FindDescendent(VisibleDescendent, v13) )
      goto LABEL_23;
    v14 = StrToID(L"IdTileKeepSource");
    Descendent = DirectUI::Element::FindDescendent(VisibleDescendent, v14);
    goto LABEL_17;
  }
  v16 = StrToID(L"eltRegularTile");
  if ( GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v16) )
  {
    Descendent = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget((DirectUI::Element **)this);
LABEL_17:
    if ( !Descendent )
      goto LABEL_23;
    goto LABEL_20;
  }
  v17 = StrToID(L"animationTileContentsSrc");
  Descendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v17);
  if ( Descendent )
  {
LABEL_20:
    v3 = Descendent;
    goto LABEL_23;
  }
  v18 = StrToID(L"animationTileContentsDst");
  v19 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v18);
  if ( v19 )
    v3 = v19;
LABEL_23:
  v20 = -2147467259;
  if ( v3 )
  {
    AncestorElement = _FindAncestorElement(v3, OperationTileElement::s_pClassInfo);
    if ( AncestorElement )
      *((_BYTE *)AncestorElement + 192) = 1;
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v3, v22);
    goto LABEL_27;
  }
LABEL_28:
  COperationStatusTile::Release(this);
  return v20;
}
