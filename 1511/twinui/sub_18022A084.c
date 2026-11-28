/*
 * XREFs of sub_18022A084 @ 0x18022A084
 * Callers:
 *     sub_180227B30 @ 0x180227B30 (sub_180227B30.c)
 * Callees:
 *     <none>
 */

ULONG sub_18022A084(TRACEHANDLE a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  const char *v5; // rax
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  const char *v9; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, const char *);
  if ( v9 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v9[v3] );
    v4 = v3 + 1;
  }
  else
  {
    v4 = 5LL;
  }
  v5 = "NULL";
  if ( v9 )
    v5 = v9;
  return TraceMessage(a1, 0x2Bu, &MessageGuid, 0xFu, va, 8LL, v5, v4, 0LL);
}
