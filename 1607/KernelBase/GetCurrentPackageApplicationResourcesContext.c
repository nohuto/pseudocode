/*
 * XREFs of GetCurrentPackageApplicationResourcesContext @ 0x18000B450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageApplicationResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edx
  unsigned int v5; // r9d
  __int64 v6; // r8

  v3 = 0;
  v5 = a1;
  if ( !a3 )
    return 87LL;
  if ( !ARI::Globals::packageId )
    return 15700LL;
  if ( !a1 )
  {
    if ( *((_DWORD *)ARI::Globals::ppg + 16) == -1 )
      return 1168LL;
    v5 = 0;
    if ( !*((_DWORD *)ARI::Globals::ppg + 20) )
      return 1168LL;
    while ( *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)ARI::Globals::ppg + 11) + 8LL * v5) + 8LL) != *((_DWORD *)ARI::Globals::ppg + 16) )
    {
      if ( ++v5 >= *((_DWORD *)ARI::Globals::ppg + 20) )
        return 1168LL;
    }
  }
  if ( v5 < *((_DWORD *)ARI::Globals::ppg + 20)
    && (v6 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppg + 11) + 8LL * v5)) != 0 )
  {
    *a3 = v6;
  }
  else
  {
    return 1168;
  }
  return v3;
}
