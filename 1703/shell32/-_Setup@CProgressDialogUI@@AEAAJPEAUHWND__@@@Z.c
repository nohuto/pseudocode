/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18035EE10
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x18035E744 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x18035D628 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18035E934 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND a2)
{
  int Parser; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // r15
  HDPA v6; // rax
  unsigned int v7; // ebx
  const unsigned __int16 **v8; // r14
  wchar_t *p_String; // rbx
  unsigned int v10; // r14d
  int *v11; // rax
  int v12; // esi
  int *v13; // rax
  int v14; // eax
  int *v15; // rax
  int v16; // esi
  int *v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // ebx
  __int64 i; // r14
  _DWORD *v22; // rax
  int v23; // eax
  DirectUI::DUIXmlParser *v24; // rcx
  bool v25; // zf
  int v26; // eax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  DWORD SysColor; // ebx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  DWORD v32; // ebx
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  __int64 v41; // rcx
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // rax
  LONG v44; // eax
  unsigned __int16 v45; // ax
  DirectUI::Element *v46; // rax
  LONG v47; // eax
  unsigned __int16 v48; // ax
  DirectUI::Element *v49; // rax
  LONG v50; // eax
  unsigned __int16 v51; // ax
  DirectUI::Element *v52; // rax
  LONG v53; // eax
  DirectUI::Element *v54; // rcx
  DirectUI::Element *v55; // rcx
  LONG WindowLongW; // ebx
  LONG v57; // eax
  int v58; // ecx
  int v59; // eax
  HWND v60; // rcx
  unsigned __int16 v61; // ax
  DirectUI::Element *v62; // rax
  unsigned __int16 v63; // ax
  DirectUI::Element *v64; // rax
  unsigned __int16 v65; // ax
  DirectUI::Element *v66; // rax
  unsigned __int16 v67; // ax
  DirectUI::Element *v68; // rax
  unsigned __int16 v69; // ax
  DirectUI::Element *v70; // rax
  HWND v71; // rax
  int cy; // [rsp+28h] [rbp-41h]
  void *p[2]; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v75; // [rsp+50h] [rbp-19h] BYREF
  int pvParam; // [rsp+58h] [rbp-11h] BYREF
  __int64 v77; // [rsp+5Ch] [rbp-Dh]
  int v78; // [rsp+64h] [rbp-5h]
  WCHAR Buffer; // [rsp+68h] [rbp-1h] BYREF
  wchar_t String; // [rsp+6Ah] [rbp+1h] BYREF

  *((_QWORD *)this + 34) = a2;
  DisableAnimations();
  Parser = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 34), 1, 0, 0LL, &v75);
  if ( Parser < 0 )
    goto LABEL_47;
  Parser = CProgressDialogUI::_CreateParser((struct DirectUI::DUIXmlParser **)this);
  if ( Parser < 0 )
    goto LABEL_47;
  Parser = DirectUI::DUIXmlParser::CreateElement(
             *((DirectUI::DUIXmlParser **)this + 37),
             L"main",
             this,
             0LL,
             0LL,
             (struct DirectUI::Element **)this + 39);
  if ( Parser < 0 )
    goto LABEL_46;
  Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 1);
  if ( Parser < 0 )
    goto LABEL_46;
  v4 = StrToID(L"locations");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
  {
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)this + 37),
               L"LocLabel1",
               0LL,
               Descendent,
               0LL,
               (struct DirectUI::Element **)p);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::Element::Add(Descendent, (struct DirectUI::Element *)p[0]);
      if ( Parser < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)p[0], 1);
    }
    goto LABEL_46;
  }
  v6 = g_pfn_DPA_Create(6);
  *((_QWORD *)this + 45) = v6;
  Parser = v6 == 0LL ? 0x8007000E : 0;
  if ( !v6 )
    goto LABEL_46;
  v7 = 0;
  v8 = (const unsigned __int16 **)off_18052B518;
  do
  {
    if ( v7 >= 6 )
      break;
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)this + 37),
               *v8,
               0LL,
               Descendent,
               0LL,
               (struct DirectUI::Element **)p);
    if ( Parser >= 0 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, p[0]) == -1 )
      {
        Parser = -2147024882;
        DirectUI::Element::Destroy((DirectUI::Element *)p[0], 1);
      }
      else
      {
        Parser = 0;
      }
    }
    ++v7;
    ++v8;
  }
  while ( Parser >= 0 );
  p_String = &String;
  LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
  v10 = 0;
  if ( Parser < 0 )
  {
LABEL_37:
    v20 = 0;
    for ( i = 0LL; ; i += 8LL )
    {
      v22 = (_DWORD *)*((_QWORD *)this + 45);
      v23 = v22 ? *v22 : 0;
      if ( v20 >= v23 )
        break;
      DirectUI::Element::Destroy(*(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + i), 1);
      ++v20;
    }
    goto LABEL_46;
  }
  while ( v10 < 6 )
  {
    v11 = (int *)*((_QWORD *)this + 45);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 >= _wtoi(p_String) - 1 )
    {
      v14 = _wtoi(p_String) - 1;
    }
    else
    {
      v13 = (int *)*((_QWORD *)this + 45);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
    }
    if ( v14 < 0 )
      goto LABEL_31;
    v15 = (int *)*((_QWORD *)this + 45);
    if ( v15 )
      v16 = *v15;
    else
      v16 = 0;
    if ( v16 < _wtoi(p_String) - 1 )
    {
      v17 = (int *)*((_QWORD *)this + 45);
      if ( v17 )
      {
        v18 = *v17;
        goto LABEL_33;
      }
LABEL_31:
      v18 = 0;
      goto LABEL_33;
    }
    v18 = _wtoi(p_String) - 1;
LABEL_33:
    Parser = DirectUI::Element::Add(
               Descendent,
               *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * v18));
    v19 = -1LL;
    do
      ++v19;
    while ( p_String[v19 - 1] );
    ++v10;
    p_String += v19 + 1;
    if ( Parser < 0 )
      break;
  }
  if ( Parser < 0 )
    goto LABEL_37;
LABEL_46:
  DirectUI::Element::EndDefer(this, v75);
LABEL_47:
  v24 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v24 )
  {
    DirectUI::DUIXmlParser::Destroy(v24);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    if ( !IsAppThemed() || (v25 = (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations) == 0, v26 = 1, !v25) )
      v26 = 0;
    *((_DWORD *)this + 97) = v26;
    if ( v26 )
      SystemParametersInfoW(0x1042u, 0, (char *)this + 388, 0);
    if ( !*((_DWORD *)this + 97) )
    {
      v27 = StrToID(L"headeranimation");
      v28 = DirectUI::Element::FindDescendent(this, v27);
      DirectUI::Element::SetLayoutPos(v28, -3);
    }
    pvParam = 16;
    v77 = 0LL;
    v78 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v77 & 1) != 0 )
    {
      SysColor = GetSysColor(15);
      v30 = StrToID(L"header");
      v31 = DirectUI::Element::FindDescendent(this, v30);
      DirectUI::Element::SetBackgroundColor(v31, SysColor);
      v32 = GetSysColor(8);
      v33 = StrToID(L"HeaderText");
      v34 = DirectUI::Element::FindDescendent(this, v33);
      DirectUI::Element::SetForegroundColor(v34, v32);
    }
    v35 = StrToID(L"progressbar");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v35);
    v36 = StrToID(L"CancelButton");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(this, v36);
    v37 = StrToID(L"PauseButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v37);
    v38 = StrToID(L"expandbutton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v38);
    v39 = StrToID(L"collapsebutton");
    v40 = DirectUI::Element::FindDescendent(this, v39);
    v41 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v40;
    *((_QWORD *)this + 35) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 360LL))(v41);
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
    v42 = StrToID(L"ExpandedProgress");
    v43 = DirectUI::Element::FindDescendent(this, v42);
    if ( v43 )
      v44 = DirectUI::Element::GetDesiredSize(v43)->cy;
    else
      v44 = 0;
    *((_DWORD *)this + 106) = v44;
    v45 = StrToID(L"SummaryProgress");
    v46 = DirectUI::Element::FindDescendent(this, v45);
    if ( v46 )
      v47 = DirectUI::Element::GetDesiredSize(v46)->cy;
    else
      v47 = 0;
    *((_DWORD *)this + 107) = v47;
    v48 = StrToID(L"buttonzone");
    v49 = DirectUI::Element::FindDescendent(this, v48);
    if ( v49 )
      v50 = DirectUI::Element::GetDesiredSize(v49)->cy;
    else
      v50 = 0;
    *((_DWORD *)this + 108) = v50;
    v51 = StrToID(L"ExpandedTo");
    v52 = DirectUI::Element::FindDescendent(this, v51);
    if ( v52 )
      v53 = DirectUI::Element::GetDesiredSize(v52)->cy;
    else
      v53 = 0;
    *((_DWORD *)this + 109) = v53;
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v54 = (DirectUI::Element *)*((_QWORD *)this + 39);
    *(_OWORD *)p = 0LL;
    if ( v54 )
      LODWORD(p[1]) = DirectUI::Element::GetDesiredSize(v54)->cx;
    else
      LODWORD(p[1]) = 0;
    v55 = (DirectUI::Element *)*((_QWORD *)this + 39);
    if ( v55 )
      HIDWORD(p[1]) = DirectUI::Element::GetDesiredSize(v55)->cy;
    else
      HIDWORD(p[1]) = 0;
    WindowLongW = GetWindowLongW(*((HWND *)this + 34), -20);
    v57 = GetWindowLongW(*((HWND *)this + 34), -16);
    AdjustWindowRectEx((LPRECT)p, v57, 0, WindowLongW);
    v58 = HIDWORD(p[1]) - HIDWORD(p[0]);
    *((_DWORD *)this + 111) = *((_DWORD *)this + 106) + HIDWORD(p[1]) - HIDWORD(p[0]) - *((_DWORD *)this + 107);
    v59 = LODWORD(p[1]) - LODWORD(p[0]);
    cy = v58;
    *((_DWORD *)this + 110) = v58;
    v60 = (HWND)*((_QWORD *)this + 34);
    *((_DWORD *)this + 112) = v59;
    SetWindowPos(v60, 0LL, 0, 0, v59, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
    {
      v61 = StrToID(L"ExpandButtonArea");
      v62 = DirectUI::Element::FindDescendent(this, v61);
      DirectUI::Element::SetLayoutPos(v62, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
      v63 = StrToID(L"HeaderText");
      v64 = DirectUI::Element::FindDescendent(this, v63);
      DirectUI::Element::SetContentString(v64, L" ");
      v65 = StrToID(L"LocLabel1");
      v66 = DirectUI::Element::FindDescendent(this, v65);
      DirectUI::Element::SetContentString(v66, L" ");
      v67 = StrToID(L"SProgressTime");
      v68 = DirectUI::Element::FindDescendent(this, v67);
      DirectUI::Element::SetContentString(v68, L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 196LL) )
    {
      v69 = StrToID(L"locations");
      v70 = DirectUI::Element::FindDescendent(this, v69);
      DirectUI::Element::SetVisible(v70, 0);
    }
    if ( !*((_DWORD *)this + 92) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 0);
    if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 41), 0);
    }
    DirectUI::Element::SetAccessible(this, 1);
    v71 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v71, 5);
  }
  if ( *((_DWORD *)this + 97) )
    EnableAnimations(v24);
  return (unsigned int)Parser;
}
