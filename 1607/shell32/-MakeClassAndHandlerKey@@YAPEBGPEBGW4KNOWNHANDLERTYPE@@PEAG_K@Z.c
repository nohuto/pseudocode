/*
 * XREFs of ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x180176D24
 * Callers:
 *     LookupFileClassHandler @ 0x180108EF0 (LookupFileClassHandler.c)
 *     SetFileClassHandler @ 0x18018E110 (SetFileClassHandler.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

unsigned __int16 *__fastcall MakeClassAndHandlerKey(_WORD *a1, unsigned int a2, unsigned __int16 *a3)
{
  if ( *a1 == 46 || *a1 == 123 )
    ++a1;
  StringCchPrintfW(a3, 260LL, L"%x%s", a2, a1);
  return a3;
}
