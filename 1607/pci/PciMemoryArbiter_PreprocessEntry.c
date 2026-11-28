/*
 * XREFs of PciMemoryArbiter_PreprocessEntry @ 0x1C003C490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMemoryArbiter_PreprocessEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r8
  __int128 v7; // xmm0

  v2 = *(_QWORD *)(a2 + 32);
  v3 = *(_QWORD *)(a1 + 304);
  v4 = *(_QWORD *)(v2 + 32);
  if ( *(void (__fastcall **)(_KDPC *, void *, void *, void *))(v4 + 8) != WPP_MAIN_CB.Dpc.DeferredRoutine
    || *(_DWORD *)(v2 + 40) != 4
    || (*(_BYTE *)(*(_QWORD *)(v4 + 64) + 1432LL) & 0x10) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 56);
    if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 4LL) & 1) != 0 && (*(_DWORD *)(v5 + 36) & 2) != 0 )
    {
      *(_BYTE *)(a2 + 67) |= 0x10u;
      *(_BYTE *)(a2 + 66) |= 0x10u;
      *(_WORD *)(a2 + 64) |= 8u;
    }
    if ( !*(_BYTE *)(v3 + 34) )
      return 0LL;
    if ( *(_DWORD *)(v2 + 40) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 4LL) & 4) != 0 )
      {
        *(_OWORD *)(a1 + 56) = *(_OWORD *)(v3 + 40);
        return 0LL;
      }
      v7 = *(_OWORD *)(v3 + 56);
    }
    else
    {
      v7 = *(_OWORD *)(v3 + 8);
    }
    *(_OWORD *)(a1 + 56) = v7;
    return 0LL;
  }
  return 2147483665LL;
}
