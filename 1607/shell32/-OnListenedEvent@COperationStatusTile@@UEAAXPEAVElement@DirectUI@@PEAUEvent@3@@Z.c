/*
 * XREFs of ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180164720
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1801601F4 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180164274 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x180165660 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180165920 (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801662D0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x180345C44 (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x180346544 (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180347748 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnListenedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 *v3; // r14
  COperationStatusTile *v4; // r15
  __int64 v5; // rax
  volatile signed __int32 *v6; // rsi
  DirectUI::Element *v7; // r12
  bool v9; // r13
  char v10; // bl
  char v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  CopyTileAnimationUtils *v19; // rcx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *Descendent; // rax
  int v22; // ecx
  unsigned __int16 ID; // bx
  struct DirectUI::Element *v24; // r8
  struct DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  __int64 (__fastcall *v27)(char *); // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v28)(char *); // [rsp+28h] [rbp-40h] BYREF
  char *v29; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall *v30)(char *); // [rsp+38h] [rbp-30h] BYREF
  __int64 (__fastcall *v31)(char *); // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall *v32)(char *); // [rsp+48h] [rbp-20h] BYREF
  __int64 (__fastcall *v33)(char *); // [rsp+50h] [rbp-18h] BYREF
  __int64 (__fastcall *v36)(char *); // [rsp+C0h] [rbp+58h] BYREF
  __int64 (__fastcall *v37)(char *); // [rsp+C8h] [rbp+60h] BYREF

  v3 = (__int64 *)((char *)a3 + 8);
  v4 = this;
  v5 = *((_QWORD *)a3 + 1);
  v6 = (volatile signed __int32 *)((char *)this - 48);
  v7 = a2;
  if ( v5 == NotifyTileLostFocusUID )
  {
    if ( !*((_BYTE *)a3 + 32) )
      *((_BYTE *)v6 + 537) = 0;
  }
  else if ( v5 == NotifyTileReceivedFocusUID )
  {
    *((_BYTE *)v6 + 537) = 1;
  }
  v29 = (char *)this - 48;
  _InterlockedAdd(v6 + 16, 1u);
  v9 = 0;
  v10 = 0;
  if ( **((_QWORD **)v6 + 65) )
  {
    v11 = 0;
    if ( !IsAnimationElement(*(struct DirectUI::Element **)a3)
      || (v36 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, !operator==(v3, &v36)) )
    {
      v37 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( !operator==(v3, &v37) )
      {
        if ( *((_DWORD *)a3 + 5) != 2
          || (v12 = *v3, *v3 != InterruptButton::InterruptClick)
          && v12 != ConflictItemTile::InterruptClick
          && v12 != ConflictItemTile::LaunchDialog
          && (v27 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, !operator==(v3, &v27)) )
        {
          v13 = *v3;
          if ( *v3 == NotifyTileChangingFocusUID )
          {
            v10 = 1;
            v14 = *(_QWORD *)a3 != *((_QWORD *)v6 + 19);
          }
          else
          {
            if ( v13 == NotifyTileLostFocusUID )
            {
              *((_DWORD *)a3 + 12) = *((_DWORD *)v6 + 52);
              *((_BYTE *)a3 + 52) = 1;
              v15 = *((_QWORD *)v6 + 65);
              v16 = *(_QWORD *)(v15 + 8);
              if ( v16 )
              {
                *(_BYTE *)(v16 + 96) = 0;
                *(_QWORD *)(*(_QWORD *)(v15 + 8) + 88LL) = 0LL;
              }
              v10 = 1;
              goto LABEL_43;
            }
            if ( v13 != NotifyTileReceivedFocusUID )
            {
              v28 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
              if ( !operator==(v3, &v28) || CopyTileAnimationUtils::IsTileAnimationAllowed(v19) )
                goto LABEL_43;
              goto LABEL_42;
            }
            if ( *((_BYTE *)a3 + 40) || ((*((_DWORD *)a3 + 11) - 13) & 0xFFFFFFFD) != 0 )
            {
              v17 = *((_QWORD *)a3 + 4);
              v18 = *(_QWORD *)(*((_QWORD *)v6 + 65) + 8LL);
              if ( v18 )
              {
                if ( v17 && (!*(_BYTE *)(v18 + 96) || *(_QWORD *)(v18 + 88) != v17) )
                  v11 = 1;
              }
            }
            v10 = 1;
            v14 = v11 == 0;
          }
          if ( v14 )
          {
LABEL_43:
            v7 = a2;
            v4 = this;
            goto LABEL_7;
          }
        }
      }
    }
LABEL_42:
    v9 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v29);
    goto LABEL_43;
  }
LABEL_7:
  COperationStatusTile::Release((COperationStatusTile *)v6);
  if ( v9 || v10 )
    goto LABEL_13;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v30 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
    if ( operator==(v3, &v30) )
    {
      if ( !*((_QWORD *)v6 + 49) )
      {
        v20 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v6 + 19), v20);
        COperationStatusTile::_FindLastLocationTarget((COperationStatusTile *)v6, Descendent);
      }
      v22 = *((_DWORD *)a3 + 8);
      if ( ((v22 - 8) & 0xFFFFFFFD) == 0 )
      {
        if ( *((_QWORD *)v6 + 49) )
        {
          if ( v22 == 8 )
          {
            ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
            if ( ID == (unsigned __int16)StrToID(L"eltPauseButton") )
            {
              v25 = (struct DirectUI::Element *)*((_QWORD *)v6 + 49);
              goto LABEL_55;
            }
          }
          if ( *((_DWORD *)a3 + 8) == 10 && *(_QWORD *)a3 == *((_QWORD *)v6 + 49) )
          {
            v26 = StrToID(L"eltPauseButton");
            v25 = DirectUI::Element::FindDescendent(v7, v26);
LABEL_55:
            if ( v25 )
            {
              if ( *((_BYTE *)a3 + 36) )
              {
                *(_BYTE *)(*((_QWORD *)v6 + 19) + 192LL) = 1;
                CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v25, v24);
              }
              goto LABEL_13;
            }
          }
        }
        *(_BYTE *)(*((_QWORD *)v6 + 19) + 192LL) = 1;
      }
    }
  }
  if ( COperationStatusTile::_ProcessBubbledOrDirectEvent((DirectUI::Element **)v6, a3) )
  {
LABEL_13:
    *((_BYTE *)a3 + 16) = 1;
    return;
  }
  if ( *((_DWORD *)a3 + 5) != 4 )
    return;
  v31 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
  if ( operator==(v3, &v31) )
  {
    COperationStatusTileRateChart::ThemeChange(*((COperationStatusTileRateChart **)v4 + 15));
    goto LABEL_13;
  }
  if ( *((_DWORD *)a3 + 5) == 4 )
  {
    v32 = (__int64 (__fastcall *)(char *))DirectUI::Element::AnimationChange;
    if ( operator==(v3, &v32) )
      COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)v6);
    if ( *((_DWORD *)a3 + 5) == 4 )
    {
      v33 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
      if ( operator==(v3, &v33) )
      {
        COperationStatusTileRateChart::OnDPIChanged(*((COperationStatusTileRateChart **)v4 + 15));
        goto LABEL_13;
      }
    }
  }
}
