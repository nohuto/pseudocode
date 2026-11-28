/*
 * XREFs of OK_to_insert @ 0x1C003423C
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E7D4 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x1C0033AE8 (Deallocate_endpoint_budget.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OK_to_insert(_DWORD *a1, _DWORD *a2)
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
