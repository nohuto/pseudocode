/*
 * XREFs of sub_1C003531C @ 0x1C003531C
 * Callers:
 *     sub_1C001D45C @ 0x1C001D45C (sub_1C001D45C.c)
 *     sub_1C0034BB8 @ 0x1C0034BB8 (sub_1C0034BB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C003531C(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned int v4; // r10d
  bool v5; // cc

  v2 = 0;
  if ( (unsigned __int16)a2[6] >= 0x243u )
    return v2;
  if ( !a1 )
    return 1;
  v3 = (unsigned __int16)a1[7];
  v4 = (unsigned __int16)a2[7];
  v5 = v3 <= v4;
  if ( v3 >= v4 )
    goto LABEL_6;
  if ( (a2[2] & 0xF) == 2 )
    return 1;
  v5 = v3 <= v4;
LABEL_6:
  if ( v5 && (a2[2] & 0xF) == 3 || a1 == a2 )
    return 1;
  return v2;
}
