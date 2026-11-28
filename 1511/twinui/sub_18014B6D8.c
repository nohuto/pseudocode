/*
 * XREFs of sub_18014B6D8 @ 0x18014B6D8
 * Callers:
 *     sub_18022CC50 @ 0x18022CC50 (sub_18022CC50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014B6D8(int a1)
{
  _QWORD *v1; // rax

  v1 = &unk_18061AC50;
  if ( !"permission denied" )
    return 0LL;
  while ( *(_DWORD *)v1 != a1 )
  {
    v1 += 2;
    if ( !v1[1] )
      return 0LL;
  }
  return v1[1];
}
