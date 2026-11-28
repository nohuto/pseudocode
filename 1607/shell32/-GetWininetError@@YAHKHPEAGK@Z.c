/*
 * XREFs of ?GetWininetError@@YAHKHPEAGK@Z @ 0x1804A6488
 * Callers:
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804A6938 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetWininetError(DWORD dwMessageId, int a2, char *a3)
{
  BOOL v5; // ebx
  HMODULE ModuleHandleW; // rax
  WCHAR Buffer[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR lpBuffer[520]; // [rsp+250h] [rbp-438h] BYREF

  Buffer[0] = 0;
  v5 = dwMessageId - 12000 <= 0xBC;
  LoadStringW(g_hinst, a2 != 0 ? 5972 : 5975, Buffer, 260);
  if ( !v5 )
    goto LABEL_8;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( dwMessageId == 12003
    || !FormatMessageW(0x800u, ModuleHandleW, dwMessageId, 0, lpBuffer, 0x208u, 0LL)
    || (int)StringCchCatW(Buffer, 260LL, (char *)L"%s") < 0
    || (int)StringCchPrintfW((unsigned __int16 *)a3, 260LL, Buffer, lpBuffer) < 0 )
  {
LABEL_8:
    StringCchCopyW(a3, 260LL, (char *)Buffer);
  }
  return 1LL;
}
