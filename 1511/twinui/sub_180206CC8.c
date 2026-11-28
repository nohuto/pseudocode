/*
 * XREFs of sub_180206CC8 @ 0x180206CC8
 * Callers:
 *     sub_18020E5E0 @ 0x18020E5E0 (sub_18020E5E0.c)
 *     sub_180210610 @ 0x180210610 (sub_180210610.c)
 * Callees:
 *     sub_18020E360 @ 0x18020E360 (sub_18020E360.c)
 */

__int64 __fastcall sub_180206CC8(__int64 a1, __int64 *a2, int *a3)
{
  __int64 v5; // rdx
  int v6; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = sub_18020E360(a1, v5);
  *a3 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
