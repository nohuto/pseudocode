/*
 * XREFs of sub_180564180 @ 0x180564180
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056409C @ 0x18056409C (sub_18056409C.c)
 */

__int64 __fastcall sub_180564180(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // r9d
  int v4; // eax
  unsigned int v5; // edx
  int v6; // r8d

  v2 = a1[5];
  if ( v2 == a2[5] )
  {
    return *a1 < *a2 ? -1 : 1;
  }
  else
  {
    sub_18056409C(v2);
    v4 = sub_18056409C(v3);
    v5 = 1;
    if ( v6 < v4 )
      return (unsigned int)-1;
  }
  return v5;
}
