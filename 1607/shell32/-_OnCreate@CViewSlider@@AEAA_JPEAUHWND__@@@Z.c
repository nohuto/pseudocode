/*
 * XREFs of ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803D9538
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803D8968 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x18002B13C (ImageList_ReplaceIcon.c)
 *     SetWindowSubclass @ 0x180057B74 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     InitCommonControlsEx @ 0x180059194 (InitCommonControlsEx.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     LoadIconWithScaleDown @ 0x180087B90 (LoadIconWithScaleDown.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1803D82C8 (-SliderPosFromViewMode@@YAHIH@Z.c)
 *     ?_AdjustStartPosition@CViewSlider@@AEAAXH@Z @ 0x1803D8ED8 (-_AdjustStartPosition@CViewSlider@@AEAAXH@Z.c)
 *     ImageList_SetBkColor @ 0x180530D70 (ImageList_SetBkColor.c)
 */

__int64 __fastcall CViewSlider::_OnCreate(CViewSlider *this, HWND hwnd)
{
  int v3; // r13d
  HTHEME v4; // rax
  HMODULE v5; // rcx
  unsigned __int16 v6; // r8
  HWND Window; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  int *v10; // rsi
  int v11; // eax
  int v12; // r14d
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  int v16; // ecx
  char *v17; // rdi
  int v18; // r14d
  __int64 v19; // r15
  HWND v20; // rax
  struct _IMAGELIST *v21; // rax
  UINT v22; // esi
  int StringW; // eax
  WCHAR *v24; // rdx
  __int64 v25; // rcx
  __int64 i; // r8
  WCHAR v27; // ax
  HWND v28; // rcx
  HWND *v29; // r12
  LONG cx; // edi
  unsigned int *v31; // r14
  int v32; // esi
  HWND *v33; // r15
  int v34; // esi
  int v35; // r14d
  int v36; // ecx
  HWND v37; // rcx
  __int64 v38; // rcx
  HWND v39; // rcx
  void *cGrow; // [rsp+28h] [rbp-E0h]
  int cy[2]; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+78h] [rbp-90h] BYREF
  HICON phico; // [rsp+80h] [rbp-88h] BYREF
  int v46; // [rsp+88h] [rbp-80h]
  _DWORD v47[3]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v48; // [rsp+9Ch] [rbp-6Ch]
  __int64 v49; // [rsp+A4h] [rbp-64h]
  int v50; // [rsp+ACh] [rbp-5Ch]
  LPARAM v51[2]; // [rsp+B0h] [rbp-58h] BYREF
  LPARAM lParam[2]; // [rsp+C0h] [rbp-48h] BYREF
  LPARAM v53[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v54; // [rsp+E0h] [rbp-28h]
  int v55; // [rsp+E4h] [rbp-24h]
  int v56; // [rsp+E8h] [rbp-20h]
  int v57; // [rsp+ECh] [rbp-1Ch]
  _DWORD v58[10]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR Buffer[104]; // [rsp+118h] [rbp+10h] BYREF
  WCHAR String[104]; // [rsp+1E8h] [rbp+E0h] BYREF

  *((_QWORD *)this + 6) = hwnd;
  v3 = -1;
  v4 = OpenThemeData(hwnd, L"Menu");
  v5 = g_hinst;
  *((_QWORD *)this + 24) = v4;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              v5,
              31134LL,
              v6,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              cGrow,
              (char *)&hMem) >= 0 )
  {
    SHFusionCreateWindowEx(0, L"Static", (LPCWSTR)hMem, 0x40000000u, 0, 0, 0, 0, *((HWND *)this + 6), 0LL, g_hinst, 0LL);
    LocalFree(hMem);
  }
  Window = SHFusionCreateWindowEx(
             0,
             L"msctls_trackbar32",
             0LL,
             0x40000C12u,
             g_nStartX,
             g_nSliderTop,
             g_sSlider.cx,
             g_sSlider.cy,
             *((HWND *)this + 6),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 7) = Window;
  if ( !Window )
    goto LABEL_46;
  v3 = 0;
  SetWindowSubclass(Window, CViewSlider::s_SliderWndProc, 1uLL, *((_QWORD *)this + 6));
  SetFocus(*((HWND *)this + 7));
  SendMessageW(*((HWND *)this + 7), 0x406u, 0LL, 10485760LL);
  v8 = (HWND)*((_QWORD *)this + 7);
  *(_OWORD *)lParam = 0LL;
  SendMessageW(v8, 0x41Au, 0LL, (LPARAM)lParam);
  v9 = (HWND)*((_QWORD *)this + 7);
  *(_OWORD *)v51 = 0LL;
  SendMessageW(v9, 0x419u, 0LL, (LPARAM)v51);
  v10 = &dword_1806BFC6C;
  v11 = (HIDWORD(v51[1]) - HIDWORD(v51[0])) / 2;
  v12 = 1;
  *((_DWORD *)this + 53) = LODWORD(lParam[0]) + v11 + g_nSliderTop;
  *((_DWORD *)this + 60) = LODWORD(lParam[1]) + g_nSliderTop - v11;
  do
  {
    SendMessageW(*((HWND *)this + 7), 0x404u, 0LL, 160 - *v10);
    v13 = SendMessageW(*((HWND *)this + 7), 0x40Fu, v12++ - 1, 0LL);
    *(int *)((char *)v10++ + this - (CViewSlider *)&dword_1806BFC6C + 216) = g_nSliderTop + v13;
  }
  while ( (unsigned __int64)v12 < 7 );
  if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 2) + 288LL))(
         *((_QWORD *)this + 2),
         (char *)this + 244,
         (char *)this + 208) >= 0 )
  {
    v14 = SliderPosFromViewMode(*((_DWORD *)this + 61), *((_DWORD *)this + 52));
    SendMessageW(*((HWND *)this + 7), 0x405u, 1uLL, 160 - v14);
  }
  SendMessageW(*((HWND *)this + 7), 0x417u, 0LL, 2LL);
  ShowWindow(*((HWND *)this + 7), 5);
  v15 = 0LL;
  v53[0] = 0xF6200000F619LL;
  v16 = 603;
  v53[1] = 0xF6220000F621LL;
  v54 = 63000;
  v55 = 62998;
  v56 = 62999;
  v57 = 63011;
  do
    v58[v15++] = v16++;
  while ( v15 < 4 );
  v58[4] = 602;
  v58[5] = 600;
  v58[6] = 601;
  v58[7] = 607;
  picce.dwSize = 8;
  picce.dwICC = 4;
  InitCommonControlsEx(&picce);
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 6), 0x31u, cy);
  v47[0] = 0;
  *(_QWORD *)&v47[1] = 0x400000000LL;
  v17 = (char *)this + 64;
  v48 = 0LL;
  v49 = 0LL;
  v18 = 31136;
  v50 = 0;
  v19 = 0LL;
  do
  {
    v20 = SHFusionCreateWindowEx(
            0,
            L"ToolbarWindow32",
            0LL,
            0x4001195Cu,
            g_sSlider.cx + 2 * g_nStartX,
            *(_DWORD *)((char *)&v53[26] + v19 * 4 + this - (CViewSlider *)v53 + 4) - g_sButton.cy / 2 + 2,
            g_sButton.cx,
            g_sButton.cy,
            *((HWND *)this + 6),
            0LL,
            g_hinst,
            0LL);
    *(_QWORD *)v17 = v20;
    if ( v20 )
    {
      SendMessageW(v20, 0x41Eu, 0x20uLL, 0LL);
      SendMessageW(*(HWND *)v17, 0x420u, 0LL, LOWORD(cy[0]) | (unsigned __int64)(LOWORD(cy[0]) << 16));
      SendMessageW(
        *(HWND *)v17,
        0x457u,
        0LL,
        (unsigned __int16)g_nButtonPadding | (unsigned __int64)((unsigned __int16)g_nButtonPadding << 16));
      v21 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 0);
      *((_QWORD *)v17 + 8) = v21;
      ImageList_SetBkColor(v21, 0xFFFFFFFF);
      if ( *((_QWORD *)v17 + 8) )
      {
        if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)*(unsigned __int16 *)((char *)v53 + v19 * 4), cy[0], cy[0], &phico) >= 0 )
        {
          ImageList_ReplaceIcon(*((HIMAGELIST *)v17 + 8), -1, phico);
          DestroyIcon(phico);
        }
        SendMessageW(*(HWND *)v17, 0x430u, 0LL, *((_QWORD *)v17 + 8));
      }
      v22 = v18;
      if ( v18 == 31142
        && (*(int (__fastcall **)(_QWORD, HLOCAL *))(**((_QWORD **)this + 2) + 200LL))(*((_QWORD *)this + 2), &hMem) >= 0
        && ((unsigned int)hMem & 0x2000000) != 0 )
      {
        v22 = 31144;
      }
      StringW = LoadStringW(g_hinst, v22, Buffer, 100);
      v24 = String;
      if ( StringW >= 100 )
      {
        String[0] = 0;
      }
      else
      {
        v25 = 1LL;
        for ( i = StringW; v25 < i; ++v25 )
        {
          v27 = Buffer[v25];
          if ( v27 != Buffer[0] )
            *v24++ = v27;
        }
        *v24 = 0;
      }
      SetWindowTextW(*(HWND *)v17, String);
      SendMessageW(*(HWND *)v17, 0x44Du, (WPARAM)g_hinst, (unsigned __int16)v22);
      v28 = *(HWND *)v17;
      v47[1] = v58[v19];
      SendMessageW(v28, 0x444u, 1uLL, (LPARAM)v47);
      ShowWindow(*(HWND *)v17, 5);
    }
    else
    {
      v3 = -1;
    }
    ++v18;
    v17 += 8;
    ++v19;
  }
  while ( (unsigned __int64)(v18 - 31136) < 8 );
  v29 = (HWND *)((char *)this + 64);
  if ( v3 )
  {
LABEL_46:
    v39 = (HWND)*((_QWORD *)this + 6);
    *((_DWORD *)this + 50) = 1;
    DestroyWindow(v39);
  }
  else
  {
    cx = g_sButton.cx;
    v31 = v58;
    v32 = 0;
    v33 = (HWND *)((char *)this + 64);
    do
    {
      SendMessageW(*v33++, 0x433u, *v31++, (LPARAM)&phico);
      if ( cx <= v46 - (int)phico )
        cx = v46 - (_DWORD)phico;
      ++v32;
    }
    while ( (unsigned __int64)v32 < 8 );
    v34 = g_sDefaultDropDown.cx + cx + 2 * g_nStartX - g_sButton.cx;
    SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, v34, g_sDefaultDropDown.cy, 0x16u);
    v35 = 0;
    do
    {
      SetWindowPos(*v29, 0LL, 0, 0, cx, g_sButton.cy, 0x16u);
      SendMessageW(*v29, 0x43Bu, 0LL, (unsigned __int16)cx | (unsigned __int64)((unsigned __int16)cx << 16));
      ++v35;
      ++v29;
    }
    while ( (unsigned __int64)v35 < 8 );
    CViewSlider::_AdjustStartPosition(this, v34);
    if ( GetSystemMetrics(23) )
      v36 = 2;
    else
      v36 = 1;
    if ( GetAsyncKeyState(v36) < 0 )
    {
      if ( GetCursorPos((LPPOINT)&hMem) )
      {
        if ( PtInRect((const RECT *)((char *)this + 24), (POINT)hMem) )
        {
          v37 = (HWND)*((_QWORD *)this + 7);
          *(_OWORD *)v53 = 0LL;
          SendMessageW(v37, 0x419u, 0LL, (LPARAM)v53);
          ScreenToClient(*((HWND *)this + 7), (LPPOINT)&hMem);
          if ( PtInRect((const RECT *)v53, (POINT)hMem) )
            SendMessageW(*((HWND *)this + 7), 0x201u, 0LL, (unsigned __int16)hMem | (WORD2(hMem) << 16));
        }
      }
    }
    SendMessageW(*((HWND *)this + 6), 0x127u, 3uLL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v38, &ViewControl_UserSplitButtonClick_Stop);
  return v3;
}
