/*
 * XREFs of sub_180473BC4 @ 0x180473BC4
 * Callers:
 *     sub_1804735E0 @ 0x1804735E0 (sub_1804735E0.c)
 *     sub_180473810 @ 0x180473810 (sub_180473810.c)
 *     sub_180473BF4 @ 0x180473BF4 (sub_180473BF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180473BC4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 )
  {
    result = DeleteHandle(v2);
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  return result;
}
