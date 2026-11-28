/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18036A604
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035FD70 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18003AAB0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18035A608 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18035A670 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1803635E8 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ @ 0x180365D94 (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18036BAC0 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x18036CD54 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x18036EB84 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 *     SHRegSetBOOLW @ 0x180562648 (SHRegSetBOOLW.c)
 */

bool __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  unsigned int v2; // ebp
  __int64 *v5; // rdi
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rax
  _BOOL8 Selected; // rdi
  DirectUI::Element **v11; // rcx
  __int64 v12; // rdx
  struct DirectUI::Element *Root; // rax
  __int64 v14; // rax
  unsigned int v15; // esi
  HWND v16; // rax
  HWND Parent; // rax
  DirectUI::Element *v18; // rdi
  unsigned __int16 ID; // bx
  unsigned __int16 v20; // bx
  __int64 (*v22)(void); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (__int64 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, *((_BYTE *)a2 + 32));
LABEL_23:
      LOBYTE(v2) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v22 = (__int64 (*)(void))DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, (__int64 (__fastcall **)(char *))&v22) )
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
        Selected = DirectUI::Element::GetSelected(v9);
        this[46] = (DirectUI::Element *)ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                          Selected,
                                          *((unsigned int *)a2 + 8));
        if ( (*((_BYTE *)a2 + 32) & 1) != 0 )
        {
          LOBYTE(v2) = Selected;
          SHRegSetBOOLW(
            -2147483647LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            v2);
        }
        v11 = this;
        v12 = 2LL;
        if ( ((*((_DWORD *)a2 + 8) - 4) & 0xFFFFFFFB) == 0 )
          v12 = 1LL;
        goto LABEL_22;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        this[46] = (DirectUI::Element *)*((_QWORD *)a2 + 4);
        COperationStatusTile::_EvaluateAgregatedResponseForStateMachine((COperationStatusTile *)this);
        goto LABEL_23;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v14 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v15 = *((_DWORD *)this + 24);
        v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
        Parent = GetParent(v16);
        PostMessageW(Parent, 0x8000u, 0LL, v15);
        return v2;
      }
      v22 = DirectUI::Button::Click;
      if ( operator==(v5, (__int64 (__fastcall **)(char *))&v22) )
      {
        v18 = *(DirectUI::Element **)a2;
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
        {
          COperationStatusTile::_CancelCore((__int64)this, 0);
          goto LABEL_23;
        }
        v20 = DirectUI::Element::GetID(v18);
        if ( v20 == (unsigned __int16)StrToID(L"eltPauseButton") )
        {
          v12 = 0LL;
          v11 = this;
LABEL_22:
          COperationStatusTile::_SetStateMachineUserEvent(v11, v12);
          goto LABEL_23;
        }
      }
    }
  }
  return v2;
}
