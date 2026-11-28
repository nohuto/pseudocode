/*
 * XREFs of sub_18057D09C @ 0x18057D09C
 * Callers:
 *     sub_18030CEB0 @ 0x18030CEB0 (sub_18030CEB0.c)
 *     sub_18030D040 @ 0x18030D040 (sub_18030D040.c)
 *     sub_180325E54 @ 0x180325E54 (sub_180325E54.c)
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_180330FAC @ 0x180330FAC (sub_180330FAC.c)
 *     sub_1803BBC00 @ 0x1803BBC00 (sub_1803BBC00.c)
 *     sub_180472FB0 @ 0x180472FB0 (sub_180472FB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057D09C(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  bool IsDescendent; // al
  unsigned int v3; // ecx

  if ( a1 == a2 )
    return 1;
  IsDescendent = DirectUI::Element::IsDescendent(a1, a2);
  v3 = 0;
  if ( IsDescendent )
    return 1;
  return v3;
}
