/*
 * XREFs of sub_180440AEC @ 0x180440AEC
 * Callers:
 *     sub_18044C26C @ 0x18044C26C (sub_18044C26C.c)
 *     sub_18044CAF0 @ 0x18044CAF0 (sub_18044CAF0.c)
 * Callees:
 *     sub_18054CD64 @ 0x18054CD64 (sub_18054CD64.c)
 */

__int64 __fastcall sub_180440AEC(int a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+38h] [rbp-20h]
  _QWORD Src[3]; // [rsp+40h] [rbp-18h] BYREF

  Src[0] = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  LODWORD(Size) = 0;
  return sub_18054CD64(a1, Src, v4, 0LL, Size);
}
