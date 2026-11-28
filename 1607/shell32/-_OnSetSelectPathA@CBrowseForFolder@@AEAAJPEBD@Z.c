/*
 * XREFs of ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z @ 0x1802F8860
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802F7238 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802F88C4 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnSetSelectPathA(CBrowseForFolder *this, const char *a2)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a2, pwszDst, 260);
  return CBrowseForFolder::_OnSetSelectPathW(this, pwszDst);
}
