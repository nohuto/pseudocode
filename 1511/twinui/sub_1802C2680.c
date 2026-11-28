/*
 * XREFs of sub_1802C2680 @ 0x1802C2680
 * Callers:
 *     sub_1802BE960 @ 0x1802BE960 (sub_1802BE960.c)
 *     sub_1802C6D20 @ 0x1802C6D20 (sub_1802C6D20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C2680(__int64 a1)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( !*(_QWORD *)(a1 + 16) )
    return 0LL;
  v2 = *(_DWORD *)(a1 + 24);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  while ( !*(_QWORD *)(v4 + 8 * v3) )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0LL;
  }
  return *(_QWORD *)(v4 + 8 * v3);
}
