/*
 * XREFs of ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x180490EC0
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18048EFD0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180490840 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CISFBand::_GetIdealSize(CISFBand *this, LPARAM *a2)
{
  HWND v4; // rcx
  int v5; // esi
  HWND v6; // rcx
  WPARAM v7; // r8
  int v8; // eax
  int v9; // ecx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  v4 = (HWND)*((_QWORD *)this + 43);
  if ( v4 )
    v5 = SendMessageW(v4, 0x43Au, 0LL, 0LL);
  else
    v5 = 1048592;
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  if ( a2 )
  {
    Rect.right = *(_DWORD *)a2;
    Rect.bottom = *((_DWORD *)a2 + 1);
  }
  else
  {
    v6 = (HWND)*((_QWORD *)this + 43);
    if ( v6 )
      GetClientRect(v6, &Rect);
  }
  if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
  {
    v7 = 1LL;
    v8 = (unsigned __int16)v5;
    if ( Rect.right - Rect.left > (unsigned __int16)v5 )
      v8 = Rect.right - Rect.left;
    LODWORD(lParam) = v8;
  }
  else
  {
    v9 = HIWORD(v5);
    if ( Rect.bottom - Rect.top > HIWORD(v5) )
      v9 = Rect.bottom - Rect.top;
    v7 = 0LL;
    HIDWORD(lParam) = v9;
  }
  SendMessageW(*((HWND *)this + 43), 0x463u, v7, (LPARAM)&lParam);
  if ( a2 )
    *a2 = lParam;
  result = (unsigned int)lParam;
  if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
    return HIDWORD(lParam);
  return result;
}
