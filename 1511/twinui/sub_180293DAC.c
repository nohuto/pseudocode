/*
 * XREFs of sub_180293DAC @ 0x180293DAC
 * Callers:
 *     sub_180293FF0 @ 0x180293FF0 (sub_180293FF0.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 *     sub_180294D96 @ 0x180294D96 (sub_180294D96.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180293E08 @ 0x180293E08 (sub_180293E08.c)
 *     sub_1802951E0 @ 0x1802951E0 (sub_1802951E0.c)
 */

__int64 __fastcall sub_180293DAC(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  sub_180293E08(a1 + 2);
  result = sub_180008184(a1 + 1);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802951E0(v3);
  }
  return result;
}
