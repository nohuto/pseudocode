/*
 * XREFs of ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18003215C
 * Callers:
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x180031C78 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x180031F00 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x180032108 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialogUI::_Setup(CProgressDialogUI *this, HWND a2)
{
  int Parser; // r14d
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // r15
  DirectUI::DUIXmlParser *v6; // rcx
  bool v7; // zf
  int v8; // eax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rdi
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  LONG v18; // eax
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  LONG v21; // eax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  LONG v24; // eax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  LONG v27; // eax
  DirectUI::Element *v28; // rcx
  DirectUI::Element *v29; // rcx
  LONG WindowLongW; // ebx
  LONG v31; // eax
  int v32; // ecx
  int v33; // eax
  HWND v34; // rcx
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  unsigned __int16 v41; // ax
  DirectUI::Element *v42; // rax
  HWND v43; // rax
  HDPA v45; // rax
  const unsigned __int16 **v46; // rdi
  int v47; // ebx
  wchar_t *p_String; // rbx
  int v49; // r12d
  int *v50; // rax
  int v51; // edi
  int *v52; // rax
  int v53; // eax
  int *v54; // rax
  int v55; // edi
  int *v56; // rax
  int v57; // eax
  __int64 v58; // rax
  int v59; // ebx
  __int64 i; // rdi
  _DWORD *v61; // rax
  int v62; // eax
  unsigned __int16 v63; // ax
  DirectUI::Element *v64; // rax
  DWORD SysColor; // ebx
  unsigned __int16 v66; // ax
  DirectUI::Element *v67; // rax
  DWORD v68; // ebx
  unsigned __int16 v69; // ax
  DirectUI::Element *v70; // rax
  unsigned __int16 v71; // ax
  DirectUI::Element *v72; // rax
  int cy; // [rsp+30h] [rbp-41h]
  tagRECT Rect; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v75; // [rsp+58h] [rbp-19h] BYREF
  int pvParam; // [rsp+60h] [rbp-11h] BYREF
  __int64 v77; // [rsp+64h] [rbp-Dh]
  int v78; // [rsp+6Ch] [rbp-5h]
  WCHAR Buffer; // [rsp+70h] [rbp-1h] BYREF
  wchar_t String; // [rsp+72h] [rbp+1h] BYREF

  *((_QWORD *)this + 34) = a2;
  DisableAnimations();
  Parser = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 34), 1, 0, 0LL, &v75);
  if ( Parser < 0 )
    goto LABEL_10;
  Parser = CProgressDialogUI::_CreateParser((struct DirectUI::DUIXmlParser **)this);
  if ( Parser < 0 )
    goto LABEL_10;
  Parser = DirectUI::DUIXmlParser::CreateElement(
             *((DirectUI::DUIXmlParser **)this + 37),
             L"main",
             this,
             0LL,
             0LL,
             (struct DirectUI::Element **)this + 39);
  if ( Parser < 0 )
    goto LABEL_9;
  Parser = DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 1);
  if ( Parser < 0 )
    goto LABEL_9;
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
               (struct DirectUI::Element **)&Rect);
    if ( Parser >= 0 )
    {
      Parser = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)&Rect.left);
      if ( Parser < 0 )
        DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
    }
    goto LABEL_9;
  }
  v45 = g_pfn_DPA_Create(6);
  *((_QWORD *)this + 45) = v45;
  if ( !v45 )
  {
    Parser = -2147024882;
    goto LABEL_9;
  }
  Parser = 0;
  v46 = (const unsigned __int16 **)off_180689740;
  v47 = 0;
  do
  {
    if ( (unsigned __int64)v47 >= 6 )
      break;
    Parser = DirectUI::DUIXmlParser::CreateElement(
               *((DirectUI::DUIXmlParser **)this + 37),
               *v46,
               0LL,
               Descendent,
               0LL,
               (struct DirectUI::Element **)&Rect);
    if ( Parser >= 0 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 45), 0x7FFFFFFF, *(void **)&Rect.left) == -1 )
      {
        Parser = -2147024882;
        DirectUI::Element::Destroy(*(DirectUI::Element **)&Rect.left, 1);
      }
      else
      {
        Parser = 0;
      }
    }
    ++v47;
    ++v46;
  }
  while ( Parser >= 0 );
  p_String = &String;
  LoadStringW(g_hinst, 0x80E4u, &Buffer, 20);
  v49 = 0;
  if ( Parser < 0 )
  {
LABEL_78:
    v59 = 0;
    for ( i = 0LL; ; i += 8LL )
    {
      v61 = (_DWORD *)*((_QWORD *)this + 45);
      v62 = v61 ? *v61 : 0;
      if ( v59 >= v62 )
        break;
      DirectUI::Element::Destroy(*(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + i), 1);
      ++v59;
    }
    goto LABEL_9;
  }
  while ( (unsigned __int64)v49 < 6 )
  {
    v50 = (int *)*((_QWORD *)this + 45);
    if ( v50 )
      v51 = *v50;
    else
      v51 = 0;
    if ( v51 >= _wtoi(p_String) - 1 )
    {
      v53 = _wtoi(p_String) - 1;
    }
    else
    {
      v52 = (int *)*((_QWORD *)this + 45);
      if ( v52 )
        v53 = *v52;
      else
        v53 = 0;
    }
    if ( v53 < 0 )
      goto LABEL_72;
    v54 = (int *)*((_QWORD *)this + 45);
    if ( v54 )
      v55 = *v54;
    else
      v55 = 0;
    if ( v55 < _wtoi(p_String) - 1 )
    {
      v56 = (int *)*((_QWORD *)this + 45);
      if ( v56 )
      {
        v57 = *v56;
        goto LABEL_74;
      }
LABEL_72:
      v57 = 0;
      goto LABEL_74;
    }
    v57 = _wtoi(p_String) - 1;
LABEL_74:
    Parser = DirectUI::Element::Add(
               Descendent,
               *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 45) + 8LL) + 8LL * v57));
    v58 = -1LL;
    do
      ++v58;
    while ( p_String[v58 - 1] );
    ++v49;
    p_String += v58 + 1;
    if ( Parser < 0 )
      break;
  }
  if ( Parser < 0 )
    goto LABEL_78;
LABEL_9:
  DirectUI::Element::EndDefer(this, v75);
LABEL_10:
  v6 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v6 )
  {
    DirectUI::DUIXmlParser::Destroy(v6);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( Parser >= 0 )
  {
    if ( !IsAppThemed() || (v7 = (unsigned int)SHWindowsPolicy(&POLID_TurnOffSPIAnimations) == 0, v8 = 1, !v7) )
      v8 = 0;
    *((_DWORD *)this + 97) = v8;
    if ( v8 )
      SystemParametersInfoW(0x1042u, 0, (char *)this + 388, 0);
    if ( !*((_DWORD *)this + 97) )
    {
      v63 = StrToID(L"headeranimation");
      v64 = DirectUI::Element::FindDescendent(this, v63);
      DirectUI::Element::SetLayoutPos(v64, -3);
    }
    pvParam = 16;
    v77 = 0LL;
    v78 = 0;
    SystemParametersInfoW(0x42u, 0, &pvParam, 0);
    if ( (v77 & 1) != 0 )
    {
      SysColor = GetSysColor(15);
      v66 = StrToID(L"header");
      v67 = DirectUI::Element::FindDescendent(this, v66);
      DirectUI::Element::SetBackgroundColor(v67, SysColor);
      v68 = GetSysColor(8);
      v69 = StrToID(L"HeaderText");
      v70 = DirectUI::Element::FindDescendent(this, v69);
      DirectUI::Element::SetForegroundColor(v70, v68);
    }
    v9 = StrToID(L"progressbar");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v9);
    v10 = StrToID(L"CancelButton");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(this, v10);
    v11 = StrToID(L"PauseButton");
    *((_QWORD *)this + 41) = DirectUI::Element::FindDescendent(this, v11);
    v12 = StrToID(L"expandbutton");
    *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v12);
    v13 = StrToID(L"collapsebutton");
    v14 = DirectUI::Element::FindDescendent(this, v13);
    v15 = *((_QWORD *)this + 38);
    *((_QWORD *)this + 43) = v14;
    *((_QWORD *)this + 35) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 156LL) )
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
    v16 = StrToID(L"ExpandedProgress");
    v17 = DirectUI::Element::FindDescendent(this, v16);
    if ( v17 )
      v18 = DirectUI::Element::GetDesiredSize(v17)->cy;
    else
      v18 = 0;
    *((_DWORD *)this + 106) = v18;
    v19 = StrToID(L"SummaryProgress");
    v20 = DirectUI::Element::FindDescendent(this, v19);
    if ( v20 )
      v21 = DirectUI::Element::GetDesiredSize(v20)->cy;
    else
      v21 = 0;
    *((_DWORD *)this + 107) = v21;
    v22 = StrToID(L"buttonzone");
    v23 = DirectUI::Element::FindDescendent(this, v22);
    if ( v23 )
      v24 = DirectUI::Element::GetDesiredSize(v23)->cy;
    else
      v24 = 0;
    *((_DWORD *)this + 108) = v24;
    v25 = StrToID(L"ExpandedTo");
    v26 = DirectUI::Element::FindDescendent(this, v25);
    if ( v26 )
      v27 = DirectUI::Element::GetDesiredSize(v26)->cy;
    else
      v27 = 0;
    *((_DWORD *)this + 109) = v27;
    CProgressDialogUI::_SetExpandedState(this, 0, 0);
    v28 = (DirectUI::Element *)*((_QWORD *)this + 39);
    Rect = 0LL;
    if ( v28 )
      Rect.right = DirectUI::Element::GetDesiredSize(v28)->cx;
    else
      Rect.right = 0;
    v29 = (DirectUI::Element *)*((_QWORD *)this + 39);
    if ( v29 )
      Rect.bottom = DirectUI::Element::GetDesiredSize(v29)->cy;
    else
      Rect.bottom = 0;
    WindowLongW = GetWindowLongW(*((HWND *)this + 34), -20);
    v31 = GetWindowLongW(*((HWND *)this + 34), -16);
    AdjustWindowRectEx(&Rect, v31, 0, WindowLongW);
    v32 = Rect.bottom - Rect.top;
    *((_DWORD *)this + 111) = *((_DWORD *)this + 106) + Rect.bottom - Rect.top - *((_DWORD *)this + 107);
    v33 = Rect.right - Rect.left;
    cy = v32;
    *((_DWORD *)this + 110) = v32;
    v34 = (HWND)*((_QWORD *)this + 34);
    *((_DWORD *)this + 112) = v33;
    SetWindowPos(v34, 0LL, 0, 0, v33, cy, 0x16u);
    if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 176LL) )
    {
      v35 = StrToID(L"ExpandButtonArea");
      v36 = DirectUI::Element::FindDescendent(this, v35);
      DirectUI::Element::SetLayoutPos(v36, -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), 0);
      v37 = StrToID(L"HeaderText");
      v38 = DirectUI::Element::FindDescendent(this, v37);
      DirectUI::Element::SetContentString(v38, L" ");
      v39 = StrToID(L"LocLabel1");
      v40 = DirectUI::Element::FindDescendent(this, v39);
      DirectUI::Element::SetContentString(v40, L" ");
      v41 = StrToID(L"SProgressTime");
      v42 = DirectUI::Element::FindDescendent(this, v41);
      DirectUI::Element::SetContentString(v42, L" ");
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 31) + 196LL) )
    {
      v71 = StrToID(L"locations");
      v72 = DirectUI::Element::FindDescendent(this, v71);
      DirectUI::Element::SetVisible(v72, 0);
    }
    if ( !*((_DWORD *)this + 92) )
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 40), 0);
    if ( !*(_DWORD *)(*((_QWORD *)this + 31) + 148LL) )
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 41), -3);
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 41), 0);
    }
    DirectUI::Element::SetAccessible(this, 1);
    v43 = (HWND)(*(__int64 (__fastcall **)(CProgressDialogUI *))(*(_QWORD *)this + 360LL))(this);
    ShowWindow(v43, 5);
  }
  if ( *((_DWORD *)this + 97) )
    EnableAnimations();
  return (unsigned int)Parser;
}
