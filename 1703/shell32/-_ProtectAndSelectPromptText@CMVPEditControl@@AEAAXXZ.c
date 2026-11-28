/*
 * XREFs of ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CCAD0
 * Callers:
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x1802CBEC8 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CD494 (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CD380 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 */

void __fastcall CMVPEditControl::_ProtectAndSelectPromptText(CMVPEditControl *this)
{
  bool v2; // cf
  char v3; // al
  HWND v4; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+28h] [rbp-90h]
  int v7; // [rsp+34h] [rbp-84h]
  char v8; // [rsp+38h] [rbp-80h]
  char v9; // [rsp+39h] [rbp-7Fh]
  unsigned __int16 v10[51]; // [rsp+3Ah] [rbp-7Eh] BYREF

  CMVPEditControl::_SelectPromptText(this);
  memset_0(&lParam, 0, 0x74uLL);
  v2 = *((_BYTE *)this + 508) != 0;
  lParam = 0x6840001200000074LL;
  v7 = *((_DWORD *)this + 119);
  v3 = *((_BYTE *)this + 511);
  v6 = v2 ? 18 : 16;
  v8 = v3;
  StringCchCopyW((char *)v10, 32LL, (char *)this + 516);
  v4 = (HWND)*((_QWORD *)this + 44);
  v10[33] = *((_WORD *)this + 252);
  v9 = *((_BYTE *)this + 515);
  SendMessageW(v4, 0x444u, 1uLL, (LPARAM)&lParam);
}
