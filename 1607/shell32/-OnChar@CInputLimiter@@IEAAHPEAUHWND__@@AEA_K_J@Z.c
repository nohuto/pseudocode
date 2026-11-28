/*
 * XREFs of ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x180187338
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801871B0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x180187290 (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x180187308 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x180316308 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 */

__int64 __fastcall CInputLimiter::OnChar(CInputLimiter *this, HWND a2, unsigned __int64 *a3, __int64 a4)
{
  WCHAR v5; // di
  LONG WindowLongW; // eax
  HWND v10; // rcx
  WPARAM v11; // r8
  int v12; // eax
  LONG v13; // eax
  HWND v14; // rcx
  LPARAM v15; // [rsp+20h] [rbp-69h] BYREF
  __int64 v16; // [rsp+28h] [rbp-61h] BYREF
  int v17; // [rsp+30h] [rbp-59h]
  __int64 v18; // [rsp+38h] [rbp-51h]
  __int64 v19; // [rsp+40h] [rbp-49h]
  LPARAM lParam; // [rsp+50h] [rbp-39h] BYREF
  WPARAM v21; // [rsp+58h] [rbp-31h] BYREF
  int v22; // [rsp+60h] [rbp-29h]
  int v23; // [rsp+6Ch] [rbp-1Dh]
  __int64 v24; // [rsp+80h] [rbp-9h]

  v5 = *(_WORD *)a3;
  if ( (*((_BYTE *)this + 96) & 2) != 0 )
  {
    memset_0(&v21, 0, 0x58uLL);
    lParam = *((_QWORD *)this + 9);
    WindowLongW = GetWindowLongW((HWND)lParam, -12);
    v10 = (HWND)*((_QWORD *)this + 7);
    v11 = WindowLongW;
    v12 = *((_DWORD *)this + 24) & 2;
    v21 = v11;
    v23 = v12;
    v22 = 2;
    SendMessageW(v10, 0x4Eu, v11, (LPARAM)&lParam);
    *((_QWORD *)this + 3) = v24;
  }
  if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
  {
    v5 = (unsigned __int16)CharUpperW((LPWSTR)v5);
  }
  else if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
  {
    v5 = (unsigned __int16)CharLowerW((LPWSTR)v5);
  }
  if ( (unsigned int)CInputLimiter::IsValidChar(this, v5) )
  {
    if ( (*((_DWORD *)this + 2) & 0x200) != 0 )
      CInputLimiter::HideToolTip((HWND *)this);
    *a3 = v5;
    return 1LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 2) & 0x100) != 0 )
    {
      memset_0(&v16, 0, 0x20uLL);
      v15 = *((_QWORD *)this + 9);
      v13 = GetWindowLongW((HWND)v15, -12);
      v14 = (HWND)*((_QWORD *)this + 7);
      v18 = *a3;
      v16 = v13;
      v17 = 3;
      v19 = a4;
      SendMessageW(v14, 0x4Eu, v13, (LPARAM)&v15);
    }
    if ( *((char *)this + 8) >= 0 )
      MessageBeep(0);
    if ( (*((_BYTE *)this + 8) & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
    return 0LL;
  }
}
