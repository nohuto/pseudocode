/*
 * XREFs of sub_180204030 @ 0x180204030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_180203E58 @ 0x180203E58 (sub_180203E58.c)
 */

__int64 __fastcall sub_180204030(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  sub_1800CF278((__int64 *)(a1 + 48), a2);
  if ( a3 )
    return sub_180203E58(0x3A98u, (_QWORD *)(a1 + 56));
  result = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
