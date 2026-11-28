/*
 * XREFs of sub_180090D50 @ 0x180090D50
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180090D50(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( *a2 != 1138479776 || a2[1] != 1200774844 || a2[2] != 490878874 || a2[3] != 1636326469 )
    return 0;
  *a3 = a1;
  return 1;
}
