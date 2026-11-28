/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802AEB30
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802A3DC0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180019F6C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001BED8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18021D52C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18029E7B0 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1802A79C8 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ @ 0x1802AA0FC (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1802AFFA0 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1802B0FC0 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1802B37F0 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 */

bool __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  unsigned int v2; // edi
  __int64 *v5; // r14
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rax
  DirectUI::Element **v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rax
  struct DirectUI::Element *Root; // rax
  __int64 v16; // rax
  unsigned int v17; // ebx
  HWND v18; // rax
  HWND Parent; // rax
  DirectUI::Element *v20; // rbp
  unsigned __int16 ID; // bx
  unsigned __int16 v22; // bx
  __int64 (__fastcall *v24)(char *); // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (__int64 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, *((_BYTE *)a2 + 32));
LABEL_25:
      LOBYTE(v2) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v24 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, &v24) )
      {
        if ( ((*((_DWORD *)a2 + 8) - 8) & 0xFFFFFFFD) == 0 )
          DirectUI::Element::EnsureVisible(*(DirectUI::Element **)a2);
        return v2;
      }
      v6 = *v5;
      if ( *v5 == InterruptButton::InterruptClick )
      {
        v7 = StrToID(L"eltInterruptDoForAll");
        Descendent = DirectUI::Element::FindDescendent(this[19], v7);
        v9 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
        LOBYTE(v2) = DirectUI::Element::GetSelected(v9);
        this[47] = (DirectUI::Element *)ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                          v2,
                                          *((unsigned int *)a2 + 8));
        if ( (*((_BYTE *)a2 + 32) & 1) != 0 )
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            (unsigned __int8)v2);
        v10 = this;
        v11 = 2LL;
        if ( ((*((_DWORD *)a2 + 8) - 4) & 0xFFFFFFFB) == 0 )
          v11 = 1LL;
        goto LABEL_24;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        v12 = StrToID(L"eltInterruptDoForAll");
        v13 = DirectUI::Element::FindDescendent(this[19], v12);
        if ( v13 )
        {
          v14 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v13);
          LOBYTE(v2) = DirectUI::Element::GetSelected(v14);
          **((_DWORD **)a2 + 4) = v2;
        }
        this[47] = (DirectUI::Element *)*((_QWORD *)a2 + 4);
        COperationStatusTile::_EvaluateAgregatedResponseForStateMachine((COperationStatusTile *)this);
        goto LABEL_25;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v16 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v17 = *((_DWORD *)this + 24);
        v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
        Parent = GetParent(v18);
        PostMessageW(Parent, 0x8000u, 0LL, v17);
        return v2;
      }
      v24 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
      if ( operator==(v5, &v24) )
      {
        v20 = *(DirectUI::Element **)a2;
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
        {
          COperationStatusTile::_CancelCore((__int64)this, 0);
          goto LABEL_25;
        }
        v22 = DirectUI::Element::GetID(v20);
        if ( v22 == (unsigned __int16)StrToID(L"eltPauseButton") )
        {
          v11 = 0LL;
          v10 = this;
LABEL_24:
          COperationStatusTile::_SetStateMachineUserEvent(v10, v11);
          goto LABEL_25;
        }
      }
    }
  }
  return v2;
}
