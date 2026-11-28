/*
 * XREFs of ?JsonRenderFileTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x18003F9A4
 * Callers:
 *     ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0 (-RenderCustom@JsonRendererEx@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     FormatUint @ 0x18003FAC0 (FormatUint.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall JsonRenderFileTime(const struct _FILETIME *a1, char *a2)
{
  WORD wHour; // bx
  WORD wYear; // ax
  __int64 wMonth; // rcx
  __int64 wDay; // rcx
  __int64 wMinute; // rcx
  __int64 wSecond; // rcx
  unsigned int v9; // r11d
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  if ( FileTimeToSystemTime(a1, &SystemTime) )
  {
    wHour = SystemTime.wHour;
    wYear = SystemTime.wYear;
  }
  else
  {
    wHour = 0;
    wYear = 0;
    *(_QWORD *)&SystemTime.wYear = 0LL;
    *(_QWORD *)&SystemTime.wHour = 0LL;
  }
  FormatUint(wYear, a2, 4LL);
  wMonth = SystemTime.wMonth;
  a2[4] = 45;
  FormatUint(wMonth, a2 + 5, 2LL);
  wDay = SystemTime.wDay;
  a2[7] = 45;
  FormatUint(wDay, a2 + 8, 2LL);
  a2[10] = 84;
  FormatUint(wHour, a2 + 11, 2LL);
  wMinute = SystemTime.wMinute;
  a2[13] = 58;
  FormatUint(wMinute, a2 + 14, 2LL);
  wSecond = SystemTime.wSecond;
  a2[16] = 58;
  FormatUint(wSecond, a2 + 17, 2LL);
  a2[19] = 46;
  FormatUint(v9, a2 + 20, 7LL);
  result = 28LL;
  *(_WORD *)(a2 + 27) = 90;
  return result;
}
