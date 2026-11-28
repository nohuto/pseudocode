/*
 * XREFs of sub_1C0022154 @ 0x1C0022154
 * Callers:
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 *     sub_1C001D27C @ 0x1C001D27C (sub_1C001D27C.c)
 *     sub_1C001D2A0 @ 0x1C001D2A0 (sub_1C001D2A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0022154(char a1, unsigned __int8 a2, _BYTE *a3, _BYTE *a4)
{
  if ( a2 == 0xFF )
  {
LABEL_5:
    *a4 = 0;
    goto LABEL_4;
  }
  if ( a2 > 6u )
  {
    if ( a2 == 7 )
      ++a1;
    goto LABEL_5;
  }
  *a4 = a2 + 1;
LABEL_4:
  *a3 = a1;
}
