/*
 * XREFs of sub_18026156C @ 0x18026156C
 * Callers:
 *     sub_180263B90 @ 0x180263B90 (sub_180263B90.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180264D50 @ 0x180264D50 (sub_180264D50.c)
 */

__int64 sub_18026156C(WCHAR **a1, const void *a2, va_list a3, ...)
{
  __int64 v5; // rcx
  signed __int32 v7; // ebx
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
    v7 = sub_180264D50(a1, v5);
    if ( v7 < 0 )
      goto LABEL_7;
    nSize = (unsigned int)a1[2];
    lpBuffer = *a1;
    va_copy(Arguments, a3);
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, (va_list *)va) )
      break;
    v7 = sub_1800B1F90();
    if ( v7 != -2147024774 )
      goto LABEL_10;
    v8 = (unsigned __int64)a1[2];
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
    sub_180049F70((__int64)a1);
    return (unsigned int)v7;
  }
  a1[1] = (WCHAR *)-1LL;
  return (unsigned int)v7;
}
