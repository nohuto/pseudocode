/*
 * XREFs of ?MakeClassAndHandlerKey@@YAPEBGPEBGW4KNOWNHANDLERTYPE@@PEAG_K@Z @ 0x18042DFEC
 * Callers:
 *     LookupFileClassHandler @ 0x18006D198 (LookupFileClassHandler.c)
 *     SetFileClassHandler @ 0x18042E1E0 (SetFileClassHandler.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

unsigned __int16 *__fastcall MakeClassAndHandlerKey(_WORD *a1, unsigned int a2, unsigned __int16 *a3)
{
  if ( *a1 == 46 || *a1 == 123 )
    ++a1;
  StringCchPrintfW(a3, 260LL, L"%x%s", a2, a1);
  return a3;
}
