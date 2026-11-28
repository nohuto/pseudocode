/*
 * XREFs of ?GetWininetError@@YAHKHPEAGK@Z @ 0x180414E8C
 * Callers:
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x1804152C0 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetWininetError(DWORD dwMessageId, int a2, char *a3)
{
  UINT v6; // edx
  BOOL v7; // ebx
  HMODULE ModuleHandleW; // rax
  __int64 v9; // rax
  WCHAR *v10; // rcx
  int v11; // ecx
  __int64 v12; // rdx
  WCHAR *v13; // rax
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // r8
  char *v17; // rdx
  WCHAR v18; // r10
  WCHAR Buffer[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR lpBuffer[520]; // [rsp+250h] [rbp-438h] BYREF

  Buffer[0] = 0;
  v6 = 5972;
  v7 = dwMessageId - 12000 <= 0xBC;
  if ( !a2 )
    v6 = 5975;
  LoadStringW(g_hinst, v6, Buffer, 260);
  if ( !v7 )
    goto LABEL_25;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( dwMessageId == 12003 || !FormatMessageW(0x800u, ModuleHandleW, dwMessageId, 0, lpBuffer, 0x208u, 0LL) )
    goto LABEL_25;
  v9 = 260LL;
  v10 = Buffer;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  v11 = -2147024809;
  if ( v9 )
  {
    v11 = 0;
    v12 = 260 - v9;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v11 < 0 )
    goto LABEL_25;
  v13 = &Buffer[v12];
  v14 = 0;
  v15 = 260 - v12;
  if ( v12 == 260 )
    goto LABEL_22;
  v16 = 2147483646LL;
  v17 = (char *)((char *)L"%s" - (char *)v13);
  while ( v16 )
  {
    v18 = *(WCHAR *)((char *)v13 + (_QWORD)v17);
    if ( !v18 )
      break;
    *v13 = v18;
    --v16;
    ++v13;
    if ( !--v15 )
      goto LABEL_22;
  }
  if ( !v15 )
  {
LABEL_22:
    --v13;
    v14 = -2147024774;
  }
  *v13 = 0;
  if ( v14 < 0 || (int)StringCchPrintfW((unsigned __int16 *)a3, 260LL, Buffer, lpBuffer) < 0 )
LABEL_25:
    StringCchCopyW(a3, 260LL, (char *)Buffer);
  return 1LL;
}
