/*
 * XREFs of sub_18024FE90 @ 0x18024FE90
 * Callers:
 *     sub_18024E878 @ 0x18024E878 (sub_18024E878.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 */

__int64 __fastcall sub_18024FE90(__int64 a1, __int64 a2, int a3)
{
  int v5; // edi

  v5 = sub_1800C58B0(a1 + 56, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a1 + 48) = a3;
    sub_180262154(a1 + 104);
  }
  return (unsigned int)v5;
}
