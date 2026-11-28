/*
 * XREFs of ?_DrvPrshtSetSpaceValues@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265D4C
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180265200 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180019248 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall _DrvPrshtSetSpaceValues(struct DRIVEPROPSHEETPAGE *a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r14
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rax
  WCHAR String[64]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[32]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v10[32]; // [rsp+E0h] [rbp-20h] BYREF

  LoadStringW(g_hinst, 0x1011u, Buffer, 30);
  v2 = *((_QWORD *)a1 + 15);
  v3 = *(_QWORD *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 24);
  if ( v3 - v4 <= 0x5AF3107A3FFFLL )
  {
    v5 = AddCommas64(*(_QWORD *)(v2 + 16) - v4, v10, 0x1Eu);
    StringCchPrintfW(String, 64LL, Buffer, v5);
    SetDlgItemTextW(*((HWND *)a1 + 16), 14406, String);
  }
  if ( v4 <= 0x5AF3107A3FFFLL )
  {
    v6 = AddCommas64(v4, v10, 0x1Eu);
    StringCchPrintfW(String, 64LL, Buffer, v6);
    SetDlgItemTextW(*((HWND *)a1 + 16), 14407, String);
  }
  if ( v3 <= 0x5AF3107A3FFFLL )
  {
    v7 = AddCommas64(v3, v10, 0x1Eu);
    StringCchPrintfW(String, 64LL, Buffer, v7);
    SetDlgItemTextW(*((HWND *)a1 + 16), 14409, String);
  }
  StrFormatByteSizeW(v3 - v4, String, 0x40u);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14405, String);
  StrFormatByteSizeW(v4, String, 0x40u);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14408, String);
  StrFormatByteSizeW(v3, String, 0x40u);
  SetDlgItemTextW(*((HWND *)a1 + 16), 14410, String);
}
