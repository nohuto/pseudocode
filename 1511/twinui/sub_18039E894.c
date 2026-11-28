/*
 * XREFs of sub_18039E894 @ 0x18039E894
 * Callers:
 *     sub_18039E1A0 @ 0x18039E1A0 (sub_18039E1A0.c)
 * Callees:
 *     sub_18039E8C0 @ 0x18039E8C0 (sub_18039E8C0.c)
 */

__int64 __fastcall sub_18039E894(__int64 a1, double a2, double a3)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 41) )
  {
    *(_BYTE *)(a1 + 41) = 1;
    *(_DWORD *)(a1 + 52) = (int)a2;
    *(_DWORD *)(a1 + 56) = (int)a3;
    return sub_18039E8C0();
  }
  return result;
}
