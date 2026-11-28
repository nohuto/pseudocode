/*
 * XREFs of ?GetWininetError@@YAHKHPEAGK@Z @ 0x1804177B0
 * Callers:
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x180417BE8 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetWininetError(DWORD dwMessageId, int a2, char *a3)
{
  UINT v5; // edx
  HMODULE ModuleHandleW; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdx
  WCHAR *v11; // rax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // rdx
  WCHAR v16; // r10
  WCHAR Buffer[264]; // [rsp+40h] [rbp-638h] BYREF
  WCHAR lpBuffer[520]; // [rsp+250h] [rbp-428h] BYREF

  v5 = 5972;
  Buffer[0] = 0;
  if ( !a2 )
    v5 = 5975;
  LoadStringW(g_hinst, v5, Buffer, 260);
  if ( dwMessageId - 12000 > 0xBD )
    goto LABEL_25;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( dwMessageId == 12003 || !FormatMessageW(0x800u, ModuleHandleW, dwMessageId, 0, lpBuffer, 0x208u, 0LL) )
    goto LABEL_25;
  v8 = 260LL;
  v9 = Buffer;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v10 = v8 ? 260 - v8 : 0LL;
  if ( !v8 )
    goto LABEL_25;
  v11 = &Buffer[v10];
  v12 = 0;
  v13 = 260 - v10;
  if ( v10 == 260 )
    goto LABEL_22;
  v14 = 2147483646LL;
  v15 = (char *)((char *)L"%s" - (char *)v11);
  while ( v14 )
  {
    v16 = *(WCHAR *)((char *)v11 + (_QWORD)v15);
    if ( !v16 )
      break;
    *v11 = v16;
    --v14;
    ++v11;
    if ( !--v13 )
      goto LABEL_22;
  }
  if ( !v13 )
  {
LABEL_22:
    --v11;
    v12 = -2147024774;
  }
  *v11 = 0;
  if ( v12 < 0 || (int)StringCchPrintfW((unsigned __int16 *)a3, 260LL, Buffer, lpBuffer) < 0 )
LABEL_25:
    StringCchCopyW(a3, 260LL, (char *)Buffer);
  return 1LL;
}
