/*
 * XREFs of ?_OnDialogCreated@CPrepareDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x18049B220
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18049B720 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1801484CC (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18022D674 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x180234280 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 */

void __fastcall CPrepareDiscDialog::_OnDialogCreated(CPrepareDiscDialog *this, HWND a2)
{
  _QWORD *v2; // rax
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // r15
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbp
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // r14
  DirectUI::Element *v12; // rcx
  unsigned __int16 v13; // ax
  DirectUI::CCBase *v14; // rdi
  unsigned __int16 v15[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = (_QWORD *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 11) = a2;
  if ( v2 )
    *v2 = a2;
  if ( !GetWindowLongPtrW(a2, -21) )
    SetWindowLongPtrW(a2, -21, *((unsigned __int16 *)this + 8) | 0x7F1C0000LL);
  v5 = *((_DWORD *)this + 4);
  *((_WORD *)this + 18) = 0;
  if ( (int)_GetVolumeNameForDriveIndex(v5, v15) >= 0 )
    CCDBurn::_GetVolumeLabel(v15, v5, (LPWSTR)this + 18);
  v6 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v6);
  DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)this + 18);
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
  v8 = StrToID(L"udf");
  v9 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v8);
  v10 = StrToID(L"mastered");
  v11 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v10);
  if ( !*((_DWORD *)this + 18) )
  {
    DirectUI::Element::SetSelected(v9, 0);
    DirectUI::Element::SetEnabled(v9, 0);
  }
  if ( !*((_DWORD *)this + 19) )
  {
    DirectUI::Element::SetSelected(v11, 0);
    DirectUI::Element::SetEnabled(v11, 0);
  }
  if ( *((_DWORD *)this + 18) )
  {
    if ( !*((_DWORD *)this + 20) || !*((_DWORD *)this + 19) )
    {
      v12 = v9;
LABEL_17:
      DirectUI::Element::SetSelected(v12, 1);
      goto LABEL_18;
    }
LABEL_16:
    DirectUI::Element::SetSelected(v9, 0);
    v12 = v11;
    goto LABEL_17;
  }
  if ( *((_DWORD *)this + 19) )
    goto LABEL_16;
LABEL_18:
  v13 = StrToID(L"help");
  v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v13);
  DirectUI::CCBase::SetNotifyHandler(
    v14,
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CPrepareDiscDialog::s_CCSysLinkNotifyHandler,
    this);
  *((_QWORD *)this + 12) = (*(__int64 (__fastcall **)(DirectUI::CCBase *))(*(_QWORD *)v14 + 360LL))(v14);
  DirectUI::Element::AddListener(v9, this);
  DirectUI::Element::AddListener(v11, this);
  DirectUI::Element::AddListener(Descendent, this);
  SHTraceSQMCount(&CDBurn_SQM_PrepareDisc_Launch, 4317);
}
