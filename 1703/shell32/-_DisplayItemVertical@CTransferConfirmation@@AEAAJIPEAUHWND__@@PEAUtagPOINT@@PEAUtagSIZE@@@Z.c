/*
 * XREFs of ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18037159C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180185CD8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800C51C4 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x18033DB48 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x18036F0AC (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_DisplayItemVertical(
        CTransferConfirmation *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct tagPOINT *a4,
        struct tagSIZE *a5)
{
  HWND v5; // r15
  int y; // ebx
  int v9; // r14d
  unsigned int v10; // esi
  __int64 v11; // r12
  const WCHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // r8
  HWND Window; // rax
  HWND v16; // rax
  int v17; // edx
  const unsigned __int16 *v18; // r8
  int v19; // r15d
  HWND v20; // rax
  const unsigned __int16 *v21; // r8
  const WCHAR *v22; // rdx
  int v23; // r15d
  HWND v24; // rax
  int v25; // eax
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  LPARAM lParam; // [rsp+78h] [rbp-88h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-80h] BYREF
  struct HWND__ chText; // [rsp+90h] [rbp-70h] BYREF

  v5 = 0LL;
  y = a4->y;
  v9 = (int)*a4;
  v10 = *((_DWORD *)this + 37) + -2 * *((_DWORD *)this + 32) - *((_DWORD *)this + 35) - v9;
  v28 = (__int64)*a4;
  v11 = 6LL * a2;
  v12 = (const WCHAR *)*((_QWORD *)this + 6 * a2 + 37);
  if ( v12 )
  {
    lParam = v10;
    ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v12, a3, (LONG *)&lParam);
    v13 = HIDWORD(lParam);
    v14 = (const WCHAR *)*((_QWORD *)this + v11 + 37);
    if ( SHIDWORD(lParam) < *((_DWORD *)this + 34) )
      v13 = *((_DWORD *)this + 34);
    LODWORD(lParam) = v13;
    Window = SHFusionCreateWindowEx(0, L"STATIC", v14, 0x50000080u, v9, y, v10, v13, (HWND)a3, 0LL, hInstance, 0LL);
    v5 = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 20), 0LL);
      v9 += *((_DWORD *)this + 32);
      y += lParam + *((_DWORD *)this + 33);
    }
  }
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  if ( *((_QWORD *)this + v11 + 41) )
  {
    v16 = SHFusionCreateWindowEx(0, L"STATIC", 0LL, 0x5000008Eu, v9, y, 120, 120, (HWND)a3, 0LL, hInstance, 0LL);
    lParam = 0LL;
    v5 = v16;
    if ( v16 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPARAM *))(**((_QWORD **)this + v11 + 41) + 24LL))(
             *((_QWORD *)this + v11 + 41),
             &lParam) >= 0 )
      {
        SendMessageW(v5, 0x172u, 0LL, lParam);
        GetClientRect(v5, &Rect);
        v17 = *((_DWORD *)this + 32);
        v9 += v17 + Rect.right;
        v10 -= v17 + Rect.right;
        Rect.bottom += y;
      }
    }
  }
  ClipName(v5, *((HFONT *)this + 20), v10, (char *)&chText, v27, *((unsigned __int16 **)this + v11 + 38));
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, (const WCHAR *)&chText, v18, (LONG *)&lParam);
  v19 = HIDWORD(lParam);
  v20 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          (LPCWSTR)&chText,
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v20 )
  {
    SendMessageW(v20, 0x30u, *((_QWORD *)this + 20), 0LL);
    y += v19;
  }
  v22 = (const WCHAR *)*((_QWORD *)this + v11 + 39);
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v22, v21, (LONG *)&lParam);
  v23 = HIDWORD(lParam);
  v24 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          *((LPCWSTR *)this + v11 + 39),
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v24 )
  {
    SendMessageW(v24, 0x30u, *((_QWORD *)this + 20), 0LL);
    y += v23;
  }
  if ( Rect.bottom > y )
    y = Rect.bottom;
  v25 = y + *((_DWORD *)this + 33) - HIDWORD(v28);
  a5->cy += v25;
  a4->y += v25;
  return 0LL;
}
