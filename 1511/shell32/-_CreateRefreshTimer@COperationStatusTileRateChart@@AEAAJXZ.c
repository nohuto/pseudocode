/*
 * XREFs of ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ @ 0x180364658
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1803674AC (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_CreateRefreshTimer(COperationStatusTileRateChart *this)
{
  _DWORD *v2; // rax
  unsigned int v3; // edx

  v2 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0;
  if ( v2 )
  {
    v2[5] = -1;
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    v2[4] = 1015222895;
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
    *((_QWORD *)this + 257) = v2;
  else
    return (unsigned int)-2147024882;
  return v3;
}
