/*
 * XREFs of ?wil_details_SetPropertyCacheOpportunityCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1801A1A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetPropertyCacheOpportunityCallback(
        wil_details_FeaturePropertyCache *data,
        _DWORD *contextParam)
{
  _DWORD *v2; // rax
  int v4; // edx
  int v6; // ecx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax

  v2 = *(_DWORD **)contextParam;
  v4 = 0;
  v2[1] = 0;
  **(_DWORD **)contextParam = ((*(_DWORD *)&data->cache >> 3) & 1) == 0;
  *(_DWORD *)&data->cache |= 8u;
  if ( *(_DWORD *)&data->cache >= 0x80000000 != (contextParam[2] == 5) )
  {
    if ( (*(_DWORD *)&data->cache & 0x7F000000) != 0 )
    {
      v6 = 5;
      if ( contextParam[2] != 1 )
        v6 = 1;
      *(_DWORD *)(*(_QWORD *)contextParam + 8LL) = v6;
      *(_DWORD *)(*(_QWORD *)contextParam + 4LL) = HIBYTE(data->var) & 0x7F;
      *(_DWORD *)&data->cache &= 0x80FFFFFF;
    }
    LOBYTE(v4) = contextParam[2] == 5;
    data->cache = (wil_details_FeatureProperties)(*(_DWORD *)&data->cache & 0x7FFFFFFF | (v4 << 31));
  }
  v7 = HIBYTE(*(_DWORD *)&data->cache) & 0x7F;
  v8 = *((_QWORD *)contextParam + 2) + v7;
  if ( v8 > 0x7F || v8 < v7 )
  {
    v8 = *((_QWORD *)contextParam + 2);
    *(_DWORD *)(*(_QWORD *)contextParam + 8LL) = contextParam[2];
    *(_DWORD *)(*(_QWORD *)contextParam + 4LL) = HIBYTE(data->var) & 0x7F;
  }
  *(_DWORD *)&data->cache &= 0x80FFFFFF;
  *(_DWORD *)&data->cache |= (v8 & 0x7F) << 24;
  return 1LL;
}
