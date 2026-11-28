/*
 * XREFs of sub_1801EEEA0 @ 0x1801EEEA0
 * Callers:
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_18026A19C @ 0x18026A19C (sub_18026A19C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 */

__int64 sub_1801EEEA0(__int64 a1, const void *a2, va_list a3, ...)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rax
  WCHAR *lpBuffer; // [rsp+20h] [rbp-28h]
  DWORD nSize; // [rsp+28h] [rbp-20h]
  va_list Arguments; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  Arguments = va_arg(va1, va_list);
  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_1800C5C1C((LPVOID *)a1, v5);
    if ( v7 < 0 )
      goto LABEL_7;
    nSize = *(_QWORD *)(a1 + 16);
    lpBuffer = *(WCHAR **)a1;
    va_copy(Arguments, a3);
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, (va_list *)va) )
      break;
    v7 = sub_1800B1F90();
    if ( v7 != -2147024774 )
      goto LABEL_10;
    v8 = *(_QWORD *)(a1 + 16);
    v5 = v8 + 32;
    if ( v8 + 32 < v8 )
    {
      v7 = -2147024362;
      goto LABEL_7;
    }
  }
  v7 = 0;
LABEL_10:
  if ( v7 < 0 )
  {
LABEL_7:
    sub_1800C57DC(a1);
    return (unsigned int)v7;
  }
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v7;
}
