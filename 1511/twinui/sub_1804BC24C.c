/*
 * XREFs of sub_1804BC24C @ 0x1804BC24C
 * Callers:
 *     sub_1804BBC5C @ 0x1804BBC5C (sub_1804BBC5C.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804BC24C(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v5; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v7; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  __int64 v9; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  v9 = va_arg(va2, _QWORD);
  if ( v9 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_BYTE *)(v9 + v3) );
  }
  return EtwTraceMessage(a1, 43LL, &stru_1806D1A78, 11LL, (__int64 *)va, 8LL, (__int64 *)va1);
}
