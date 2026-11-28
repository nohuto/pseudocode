/*
 * XREFs of WfpAleDoesEndpointMatchEnumTemplate @ 0x1C013F184
 * Callers:
 *     WfpAleEnumEndpoints @ 0x1C013F438 (WfpAleEnumEndpoints.c)
 * Callees:
 *     WfpAleGetLocalAddrHelper @ 0x1C013F6D8 (WfpAleGetLocalAddrHelper.c)
 *     WfpAleIsV6Condition @ 0x1C013F714 (WfpAleIsV6Condition.c)
 */

_BOOL8 __fastcall WfpAleDoesEndpointMatchEnumTemplate(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 LocalAddrHelper; // r8
  int IsV6Condition; // eax
  unsigned int *v10; // r8
  __int16 v11; // r9
  int v12; // edx
  __int128 v14; // xmm0
  __int64 v15; // r8
  int v16; // eax
  _OWORD *v17; // rcx
  unsigned int *v18; // r8
  __int16 v19; // r9
  int v20; // edx
  int v21; // ecx
  __int128 v22; // xmm0
  int v23; // eax
  int v24; // ecx
  __int128 v25; // xmm0
  int v26; // eax
  int v27; // ecx
  __int128 v28; // xmm0
  int v29; // eax
  int v30; // [rsp+20h] [rbp-30h] BYREF
  unsigned int *v31; // [rsp+28h] [rbp-28h]
  _QWORD v32[4]; // [rsp+30h] [rbp-20h] BYREF

  memset(v32, 0, 24);
  v30 = 0;
  v31 = 0LL;
  if ( !a3 )
    return 1LL;
  LocalAddrHelper = WfpAleGetLocalAddrHelper(a1, a2);
  if ( LocalAddrHelper && *(_DWORD *)a3 )
  {
    IsV6Condition = WfpAleIsV6Condition(a3, *(_WORD *)(v7 + 40) == 23, LocalAddrHelper);
    if ( v12 != IsV6Condition )
      return 0LL;
    v14 = *a3;
    HIDWORD(v32[0]) = 0;
    *(_OWORD *)&v32[1] = v14;
    if ( v11 == 2 )
    {
      v30 = 3;
      LODWORD(v31) = _byteswap_ulong(*v10);
    }
    else
    {
      v30 = 11;
      v31 = v10;
    }
    if ( !(unsigned int)MatchCondition(v32, &v30, a4) )
      return 0LL;
  }
  v15 = *(_QWORD *)(a2 + 16);
  if ( v15 && *((_DWORD *)a3 + 4) )
  {
    v16 = WfpAleIsV6Condition(a3 + 1, *(_WORD *)(a2 + 40) == 23, v15);
    if ( v20 != v16 )
      return 0LL;
    HIDWORD(v32[0]) = 0;
    *(_OWORD *)&v32[1] = *v17;
    if ( v19 == 2 )
    {
      v30 = 3;
      LODWORD(v31) = _byteswap_ulong(*v18);
    }
    else
    {
      v30 = 11;
      v31 = v18;
    }
    if ( !(unsigned int)MatchCondition(v32, &v30, a4) )
      return 0LL;
  }
  v21 = *((_DWORD *)a3 + 8);
  if ( v21 )
  {
    v22 = a3[2];
    v30 = 1;
    v23 = 0;
    if ( v21 == 258 )
      v23 = 5;
    HIDWORD(v32[0]) = v23;
    LOBYTE(v31) = *(_BYTE *)(a2 + 24);
    *(_OWORD *)&v32[1] = v22;
    if ( !(unsigned int)MatchCondition(v32, &v30, a4) )
      return 0LL;
  }
  v24 = *((_DWORD *)a3 + 12);
  if ( v24 )
  {
    v25 = a3[3];
    v30 = 2;
    v26 = 0;
    if ( v24 == 258 )
      v26 = 5;
    HIDWORD(v32[0]) = v26;
    LOWORD(v31) = __ROR2__(*(_WORD *)(a2 + 42), 8);
    *(_OWORD *)&v32[1] = v25;
    if ( !(unsigned int)MatchCondition(v32, &v30, a4) )
      return 0LL;
  }
  v27 = *((_DWORD *)a3 + 16);
  if ( !v27 )
    return 1LL;
  v28 = a3[4];
  v30 = 2;
  v29 = 0;
  if ( v27 == 258 )
    v29 = 5;
  HIDWORD(v32[0]) = v29;
  LOWORD(v31) = __ROR2__(*(_WORD *)(a2 + 44), 8);
  *(_OWORD *)&v32[1] = v28;
  return (unsigned int)MatchCondition(v32, &v30, a4) != 0;
}
