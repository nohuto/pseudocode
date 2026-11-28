/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180164274
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180164720 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18008C3EC (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18008DEC8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180123480 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802CB56C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180344564 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x180347BA0 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ @ 0x180349608 (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x18034CA80 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x18034D130 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 */

bool __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  int v2; // edi
  const struct DirectUI::Event *v3; // rbx
  __int64 *v5; // r14
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  _BOOL8 Selected; // rbp
  DirectUI::Element **v12; // rcx
  __int64 v13; // rdx
  struct DirectUI::Element *Root; // rax
  __int64 v15; // rax
  unsigned int v16; // ebx
  HWND v17; // rax
  HWND Parent; // rax
  DirectUI::Element *v19; // rbp
  unsigned __int16 ID; // bx
  unsigned __int16 v21; // bx
  __int64 (__fastcall *v22)(char *); // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) != 0 )
    return v2;
  v5 = (__int64 *)((char *)a2 + 8);
  if ( *((_QWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
  {
    LOBYTE(a2) = *((_BYTE *)a2 + 32);
    COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, (__int64)a2);
    goto LABEL_24;
  }
  if ( *((_DWORD *)a2 + 5) != 2 )
    return v2;
  v22 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( !operator==(v5, &v22) )
  {
    v7 = *v5;
    if ( *v5 == InterruptButton::InterruptClick )
    {
      v8 = StrToID(L"eltInterruptDoForAll");
      Descendent = DirectUI::Element::FindDescendent(this[19], v8);
      v10 = (DirectUI::Element *)element_cast<CheckboxElement>(Descendent);
      Selected = DirectUI::Element::GetSelected(v10);
      this[46] = (DirectUI::Element *)ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                        Selected,
                                        *((unsigned int *)v3 + 8));
      if ( (*((_BYTE *)v3 + 32) & 1) != 0 )
      {
        LOBYTE(v2) = Selected;
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"ConfirmationCheckBoxDoForAll",
          v2);
      }
      v12 = this;
      v13 = 2LL;
      if ( ((*((_DWORD *)v3 + 8) - 4) & 0xFFFFFFFB) == 0 )
        v13 = 1LL;
LABEL_23:
      COperationStatusTile::_SetStateMachineUserEvent(v12, v13);
      goto LABEL_24;
    }
    if ( v7 == ConflictItemTile::InterruptClick )
    {
      this[46] = (DirectUI::Element *)*((_QWORD *)v3 + 4);
      COperationStatusTile::_EvaluateAgregatedResponseForStateMachine((COperationStatusTile *)this);
    }
    else
    {
      if ( v7 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v15 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v16 = *((_DWORD *)this + 24);
        v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
        Parent = GetParent(v17);
        PostMessageW(Parent, 0x8000u, 0LL, v16);
        return v2;
      }
      v22 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
      if ( !operator==(v5, &v22) )
        return v2;
      v19 = *(DirectUI::Element **)v3;
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)v3);
      if ( ID != (unsigned __int16)StrToID(L"eltCancelButton") )
      {
        v21 = DirectUI::Element::GetID(v19);
        if ( v21 != (unsigned __int16)StrToID(L"eltPauseButton") )
          return v2;
        v13 = 0LL;
        v12 = this;
        goto LABEL_23;
      }
      COperationStatusTile::_CancelCore(this, 0LL);
    }
LABEL_24:
    LOBYTE(v2) = 1;
    return v2;
  }
  if ( ((*((_DWORD *)v3 + 8) - 8) & 0xFFFFFFFD) == 0 )
    DirectUI::Element::EnsureVisible(*(DirectUI::Element **)v3);
  return v2;
}
