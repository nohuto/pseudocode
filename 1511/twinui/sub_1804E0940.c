/*
 * XREFs of sub_1804E0940 @ 0x1804E0940
 * Callers:
 *     sub_1804DDAC4 @ 0x1804DDAC4 (sub_1804DDAC4.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804E0940(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  const char *v8; // rax
  __int64 v10; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  const char *v12; // [rsp+C0h] [rbp+28h]
  _WORD *v13; // [rsp+C8h] [rbp+30h]
  _WORD *v14; // [rsp+D0h] [rbp+38h]
  _WORD *v15; // [rsp+D8h] [rbp+40h]
  va_list va1; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, const char *);
  v13 = va_arg(va1, _WORD *);
  v14 = va_arg(va1, _WORD *);
  v15 = va_arg(va1, _WORD *);
  v3 = -1LL;
  if ( v15 && *v15 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v15[v5] );
  }
  if ( v14 && *v14 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v14[v6] );
  }
  if ( v13 && *v13 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v13[v7] );
  }
  if ( v12 )
  {
    do
      ++v3;
    while ( v12[v3] );
  }
  v8 = "NULL";
  if ( v12 )
    v8 = v12;
  return EtwTraceMessage(a1, 43LL, &stru_1806D2F18, 14LL, (__int64 *)va, 8LL, v8);
}
