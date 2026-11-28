/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180031F00
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18003215C (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x180355B30 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x18035686C (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x1800320E8 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800D632C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x180357038 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x180513F0C (-SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_SetExpandedState(CProgressDialogUI *this, int a2, int a3)
{
  int v6; // ebp
  int IsOneLocationAction; // eax
  int v8; // r15d
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  __int64 v13; // r14
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  float v18; // xmm1_4
  float v19; // xmm0_4
  int v20; // ecx
  __int64 v22; // r14
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  float v27; // xmm1_4
  HWND v28; // rcx
  __int64 v29; // [rsp+48h] [rbp-50h]
  CProgressDialogUI *v30; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-40h] BYREF

  v6 = 0;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(
                          this,
                          (enum _SPACTION)*(_DWORD *)(*((_QWORD *)this + 31) + 172LL));
  v31 = 0;
  v30 = this;
  v8 = IsOneLocationAction;
  DirectUI::Element::StartDefer(this, &v31);
  v9 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v11 = StrToID(L"CollapseButtonArea");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  DirectUI::Element::SetLayoutPos(v12, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), a2 == 0);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), a2 != 0);
  if ( a2 )
    v13 = *((_QWORD *)this + 42);
  else
    v13 = *((_QWORD *)this + 43);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 272LL))(v13) )
  {
    if ( a2 )
      v22 = *((_QWORD *)this + 43);
    else
      v22 = *((_QWORD *)this + 42);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 168LL))(v22);
  }
  if ( a2 )
  {
    v23 = StrToID(L"SummaryProgress");
    v24 = DirectUI::Element::FindDescendent(this, v23);
    DirectUI::Element::SetAlpha(v24, 0);
    v25 = StrToID(L"SummaryProgress");
    v26 = DirectUI::Element::FindDescendent(this, v25);
    DirectUI::Element::SetHeight(v26, 0);
    v27 = (float)*((int *)this + 111);
    *((float *)this + 114) = (float)*((int *)this + 110);
    *((float *)this + 115) = v27;
    if ( v8 )
      *((float *)this + 115) = v27 - (float)*((int *)this + 109);
  }
  else
  {
    v14 = StrToID(L"ExpandedProgress");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    DirectUI::Element::SetAlpha(v15, 0);
    v16 = StrToID(L"ExpandedProgress");
    v17 = DirectUI::Element::FindDescendent(this, v16);
    DirectUI::Element::SetHeight(v17, 0);
    v18 = (float)*((int *)this + 111);
    v19 = (float)*((int *)this + 110);
    *((float *)this + 114) = v18;
    *((float *)this + 115) = v19;
    if ( v8 )
      *((float *)this + 114) = v18 - (float)*((int *)this + 109);
  }
  if ( !*((_DWORD *)this + 97) )
    v6 = CProgressDialogUI::_CompleteSetExpanded(this, a2);
  v20 = *((_DWORD *)this + 93);
  if ( v6 >= 0 )
    *((_DWORD *)this + 93) = a2;
  if ( a3 && v20 != a2 )
  {
    v28 = (HWND)*((_QWORD *)this + 34);
    if ( *((_DWORD *)this + 97) )
    {
      LODWORD(v29) = *((_DWORD *)this + 112);
      HIDWORD(v29) = (int)*((float *)this + 115);
      v6 = SHAnimateWindowSize(v28, __PAIR64__((int)*((float *)this + 114), v29), v29);
    }
    else
    {
      SetWindowPos(v28, 0LL, 0, 0, *((_DWORD *)this + 112), (int)*((float *)this + 115), 0x16u);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  return (unsigned int)v6;
}
