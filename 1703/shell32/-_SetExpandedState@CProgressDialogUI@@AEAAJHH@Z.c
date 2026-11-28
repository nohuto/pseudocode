/*
 * XREFs of ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18035E934
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z @ 0x18035B680 (-OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x18035C9F0 (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18035EE10 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x18035D1A0 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18035E728 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x180480404 (-SHAnimateWindowSize@@YAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_SetExpandedState(CProgressDialogUI *this, int a2, int a3)
{
  int v6; // ebp
  int IsOneLocationAction; // eax
  int v8; // r14d
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  float v19; // xmm1_4
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  float v24; // xmm1_4
  float v25; // xmm0_4
  int v26; // ecx
  HWND v27; // rcx
  __int64 v29; // [rsp+40h] [rbp-48h]
  CProgressDialogUI *v30; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-30h] BYREF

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
      v14 = *((_QWORD *)this + 43);
    else
      v14 = *((_QWORD *)this + 42);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 168LL))(v14);
  }
  if ( a2 )
  {
    v15 = StrToID(L"SummaryProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetAlpha(v16, 0);
    v17 = StrToID(L"SummaryProgress");
    v18 = DirectUI::Element::FindDescendent(this, v17);
    DirectUI::Element::SetHeight(v18, 0);
    v19 = (float)*((int *)this + 111);
    *((float *)this + 114) = (float)*((int *)this + 110);
    *((float *)this + 115) = v19;
    if ( v8 )
      *((float *)this + 115) = v19 - (float)*((int *)this + 109);
  }
  else
  {
    v20 = StrToID(L"ExpandedProgress");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    DirectUI::Element::SetAlpha(v21, 0);
    v22 = StrToID(L"ExpandedProgress");
    v23 = DirectUI::Element::FindDescendent(this, v22);
    DirectUI::Element::SetHeight(v23, 0);
    v24 = (float)*((int *)this + 111);
    v25 = (float)*((int *)this + 110);
    *((float *)this + 114) = v24;
    *((float *)this + 115) = v25;
    if ( v8 )
      *((float *)this + 114) = v24 - (float)*((int *)this + 109);
  }
  if ( !*((_DWORD *)this + 97) )
    v6 = CProgressDialogUI::_CompleteSetExpanded(this, a2);
  v26 = *((_DWORD *)this + 93);
  if ( v6 >= 0 )
    *((_DWORD *)this + 93) = a2;
  if ( a3 && v26 != a2 )
  {
    v27 = (HWND)*((_QWORD *)this + 34);
    if ( *((_DWORD *)this + 97) )
    {
      LODWORD(v29) = *((_DWORD *)this + 112);
      HIDWORD(v29) = (int)*((float *)this + 115);
      v6 = SHAnimateWindowSize(v27, __PAIR64__((int)*((float *)this + 114), v29), v29);
    }
    else
    {
      SetWindowPos(v27, 0LL, 0, 0, *((_DWORD *)this + 112), (int)*((float *)this + 115), 0x16u);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  return (unsigned int)v6;
}
