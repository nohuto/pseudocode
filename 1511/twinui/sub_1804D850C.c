/*
 * XREFs of sub_1804D850C @ 0x1804D850C
 * Callers:
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804D850C(__int64 a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  const char *v6; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806D2960, 14LL, v6, v5, va);
}
