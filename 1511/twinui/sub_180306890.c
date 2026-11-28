/*
 * XREFs of sub_180306890 @ 0x180306890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 */

__int64 __fastcall sub_180306890(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !*(_BYTE *)(a1 + 80) )
  {
    sub_1800CE5C0((__int64 *)(a1 + 32), a2);
    sub_1800CE5C0((__int64 *)(a1 + 40), a3);
  }
  return 0LL;
}
