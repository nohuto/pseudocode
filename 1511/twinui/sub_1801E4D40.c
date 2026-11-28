/*
 * XREFs of sub_1801E4D40 @ 0x1801E4D40
 * Callers:
 *     sub_1801E4B0C @ 0x1801E4B0C (sub_1801E4B0C.c)
 * Callees:
 *     sub_18005B8CC @ 0x18005B8CC (sub_18005B8CC.c)
 */

wchar_t *sub_1801E4D40(wchar_t *a1, wchar_t *a2, const wchar_t *a3, ...)
{
  wchar_t *v4; // rdi
  __int64 v5; // rax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a1;
  sub_18005B8CC(a1, a2 - a1, a3, va);
  if ( a2 != v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5;
  }
  return v4;
}
