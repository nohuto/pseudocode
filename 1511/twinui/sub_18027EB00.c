/*
 * XREFs of sub_18027EB00 @ 0x18027EB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004ADF8 @ 0x18004ADF8 (sub_18004ADF8.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 */

__int64 __fastcall sub_18027EB00(__int64 a1, HWND a2)
{
  char v2; // bl
  char v4; // si
  __int64 v5; // rcx
  unsigned int v6; // edx

  v2 = 0;
  if ( !a2 )
  {
    v5 = a1 - 104;
    v6 = 8;
    goto LABEL_7;
  }
  v4 = *(_BYTE *)(a1 + 71);
  if ( *(_BYTE *)(a1 + 68) )
    v2 = sub_18004ADF8(a2);
  *(_BYTE *)(a1 + 71) = v2;
  if ( v2 != v4 )
  {
    v5 = a1 - 104;
    v6 = 7;
LABEL_7:
    sub_1800F3C90(v5, v6);
  }
  return 0LL;
}
