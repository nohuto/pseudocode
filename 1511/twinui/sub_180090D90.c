/*
 * XREFs of sub_180090D90 @ 0x180090D90
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180090D90(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( *a2 != 196430241 || a2[1] != 1206774502 || a2[2] != 617258674 || a2[3] != -1918016274 )
    return 0;
  *a3 = a1;
  return 1;
}
