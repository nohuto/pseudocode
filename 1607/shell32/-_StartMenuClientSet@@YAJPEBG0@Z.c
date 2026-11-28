/*
 * XREFs of ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x1802FC03C
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall _StartMenuClientSet(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v3; // ebx
  unsigned __int16 lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StringCchPrintfW(lParam, 260LL, L"SOFTWARE\\Clients\\%s", a1);
  if ( v3 >= 0 )
  {
    v3 = SHRegSetString(HKEY_CURRENT_USER, lParam, 0LL, a2);
    if ( v3 >= 0 )
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)lParam);
  }
  return (unsigned int)v3;
}
