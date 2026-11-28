/*
 * XREFs of ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18008C3EC
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180164274 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ @ 0x1801648E0 (-SetDefaultKeyFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180347E78 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 * Callees:
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ @ 0x18008C380 (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z @ 0x18008C4F4 (-GetVisibleDescendent@@YAPEAVElement@DirectUI@@PEAV12@G@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18008C534 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801662D0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

__int64 __fastcall COperationStatusTile::_SetDefaultKeyFocus(COperationStatusTile *this, __int64 a2)
{
  struct DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *VisibleDescendent; // rsi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v8; // esi
  struct DirectUI::Element *AncestorElement; // rax
  struct DirectUI::Element *v11; // r8
  unsigned __int16 v12; // ax
  int v13; // ebp
  wchar_t **v14; // rsi
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  COperationStatusTile *v24; // [rsp+30h] [rbp+8h] BYREF

  v24 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  if ( !(_BYTE)a2
    && (unsigned __int8)COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v24, a2, 3LL) )
  {
LABEL_13:
    v8 = 0;
    goto LABEL_9;
  }
  v3 = 0LL;
  v4 = StrToID(L"eltInterruptPane");
  VisibleDescendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v4);
  if ( VisibleDescendent )
  {
    v12 = StrToID(L"eltConfirmationInterrupt");
    if ( DirectUI::Element::FindDescendent(VisibleDescendent, v12) )
    {
      v13 = 0;
      v14 = &off_1805D6968;
      do
      {
        if ( *((_DWORD *)this + 100) == *((_DWORD *)v14 - 2) )
        {
          v15 = StrToID(*v14);
          v16 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v15);
          if ( v16 )
          {
            v3 = v16;
          }
          else
          {
            v17 = StrToID(L"eltInterruptCancelBtn");
            v18 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v17);
            if ( v18 )
              v3 = v18;
          }
        }
        ++v13;
        v14 += 2;
      }
      while ( (unsigned __int64)v13 < 9 );
    }
    else
    {
      v19 = StrToID(L"eltConflictInterrupt");
      if ( DirectUI::Element::FindDescendent(VisibleDescendent, v19) )
      {
        v20 = StrToID(L"IdTileKeepSource");
        Descendent = DirectUI::Element::FindDescendent(VisibleDescendent, v20);
LABEL_6:
        if ( !Descendent )
          goto LABEL_8;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v6 = StrToID(L"eltRegularTile");
    if ( GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v6) )
    {
      Descendent = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget((DirectUI::Element **)this);
      goto LABEL_6;
    }
    v21 = StrToID(L"animationTileContentsSrc");
    Descendent = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v21);
    if ( Descendent )
    {
LABEL_7:
      v3 = Descendent;
      goto LABEL_8;
    }
    v22 = StrToID(L"animationTileContentsDst");
    v23 = GetVisibleDescendent(*((struct DirectUI::Element **)this + 19), v22);
    if ( v23 )
      v3 = v23;
  }
LABEL_8:
  v8 = -2147467259;
  if ( v3 )
  {
    AncestorElement = _FindAncestorElement(v3, OperationTileElement::s_pClassInfo);
    if ( AncestorElement )
      *((_BYTE *)AncestorElement + 192) = 1;
    CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v3, v11);
    goto LABEL_13;
  }
LABEL_9:
  COperationStatusTile::Release(this);
  return v8;
}
