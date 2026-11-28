/*
 * XREFs of IpGetAllLocalityParameters @ 0x1C015D140
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllLocationTables @ 0x1C015D650 (IppEnumerateAllLocationTables.c)
 */

__int64 __fastcall IpGetAllLocalityParameters(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rbx
  bool v4; // al
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32) == 0;
  v2 = *(_QWORD *)(a1 + 40);
  v6 = 1000;
  if ( !v1 || *(_DWORD *)(a1 + 48) < 0xCB38u )
    return 3221225485LL;
  v4 = dword_1C01BADE0 == 0;
  *(_DWORD *)(v2 + 20) = 0;
  *(_BYTE *)v2 = v4;
  if ( !v4 )
  {
    v5 = *(_OWORD *)(v2 + 4);
    if ( (int)IppEnumerateAllLocationTables(v2 + 24, &v6, &v5) >= 0 )
      *(_DWORD *)(v2 + 20) = v6;
  }
  return 0LL;
}
