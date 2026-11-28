/*
 * XREFs of EnumSystemGeoID @ 0x180057990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall EnumSystemGeoID(GEOCLASS GeoClass, GEOID ParentGeoId, GEO_ENUMPROC lpGeoEnumProc)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rbx
  ULONG v11; // ecx

  if ( !lpGeoEnumProc )
  {
    v11 = 87;
LABEL_16:
    RtlSetLastWin32Error(v11);
    return 0;
  }
  if ( GeoClass > 0x10 || (v6 = 81921, !_bittest(&v6, GeoClass)) )
  {
    v11 = 1004;
    goto LABEL_16;
  }
  v7 = 0LL;
  v8 = dword_180218F10;
  if ( dword_180218F10 > 0 )
  {
    v9 = qword_180218F18 + 56;
    do
    {
      if ( (*(_DWORD *)(v9 - 4) == GeoClass || !GeoClass)
        && (*(_DWORD *)v9 == ParentGeoId || !ParentGeoId)
        && *(_WORD *)(v9 + 20)
        && !((unsigned int (__fastcall *)(_QWORD))lpGeoEnumProc)(*(unsigned int *)(v9 - 56)) )
      {
        break;
      }
      ++v7;
      v9 += 104LL;
    }
    while ( v7 < v8 );
  }
  return 1;
}
