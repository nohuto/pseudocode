/*
 * XREFs of ?wil_details_SetPropertyCacheUsageCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x1801A1B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_SetPropertyCacheUsageCallback(
        wil_details_FeaturePropertyCache *data,
        _DWORD *contextParam)
{
  _DWORD *v2; // rax
  int v4; // edx
  int v5; // r8d
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  __int64 result; // rax

  v2 = *(_DWORD **)contextParam;
  v4 = 0;
  v2[1] = 0;
  **(_DWORD **)contextParam = (*(_DWORD *)&data->cache & 8) == 0;
  *(_DWORD *)&data->cache |= 8u;
  v5 = contextParam[2];
  if ( ((*(_DWORD *)&data->cache >> 15) & 1) != (v5 == 4) )
  {
    if ( (*(_DWORD *)&data->cache & 0x7FC0) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)contextParam + 8LL) = v5 == 0 ? 4 : 0;
      *(_DWORD *)(*(_QWORD *)contextParam + 4LL) = (*(_DWORD *)&data->cache >> 6) & 0x1FF;
      *(_DWORD *)&data->cache &= 0xFFFF803F;
    }
    LOBYTE(v4) = contextParam[2] == 4;
    data->cache = (wil_details_FeatureProperties)(*(_DWORD *)&data->cache & 0xFFFF7FFF | (v4 << 15));
  }
  v6 = ((unsigned __int64)(unsigned int)data->var >> 6) & 0x1FF;
  v7 = *((_QWORD *)contextParam + 2) + v6;
  if ( v7 > 0x1FF || v7 < v6 )
  {
    v7 = *((_QWORD *)contextParam + 2);
    *(_DWORD *)(*(_QWORD *)contextParam + 8LL) = contextParam[2];
    *(_DWORD *)(*(_QWORD *)contextParam + 4LL) = (*(_DWORD *)&data->cache >> 6) & 0x1FF;
  }
  *(_DWORD *)&data->cache &= 0xFFFF803F;
  result = 1LL;
  *(_DWORD *)&data->cache |= (v7 & 0x1FF) << 6;
  return result;
}
