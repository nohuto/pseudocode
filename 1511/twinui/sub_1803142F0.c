/*
 * XREFs of sub_1803142F0 @ 0x1803142F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 */

__int64 __fastcall sub_1803142F0(__int64 a1, int a2, int a3, int a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 144) )
    return sub_18031DF88((int)a1 - 96, a2, a3, a4, 0);
  return result;
}
