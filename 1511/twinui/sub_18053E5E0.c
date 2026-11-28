/*
 * XREFs of sub_18053E5E0 @ 0x18053E5E0
 * Callers:
 *     sub_18053DFEC @ 0x18053DFEC (sub_18053DFEC.c)
 *     sub_180542E10 @ 0x180542E10 (sub_180542E10.c)
 *     sub_1805430C4 @ 0x1805430C4 (sub_1805430C4.c)
 *     sub_1805432C0 @ 0x1805432C0 (sub_1805432C0.c)
 *     sub_18054426C @ 0x18054426C (sub_18054426C.c)
 *     sub_1805447A0 @ 0x1805447A0 (sub_1805447A0.c)
 *     sub_180545D5C @ 0x180545D5C (sub_180545D5C.c)
 * Callees:
 *     sub_18053B878 @ 0x18053B878 (sub_18053B878.c)
 *     sub_18053EBAC @ 0x18053EBAC (sub_18053EBAC.c)
 */

__int64 __fastcall sub_18053E5E0(__int64 a1, char a2)
{
  __int64 v4; // r8
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( *(_BYTE *)(a1 + 76) != a2 )
    {
      *(_BYTE *)(a1 + 76) = a2;
      sub_18053B878(*(_QWORD *)(a1 + 96), a2);
      LOBYTE(v4) = a2;
      return sub_18053EBAC(a1, *(_QWORD *)(a1 + 8), v4);
    }
  }
  return result;
}
