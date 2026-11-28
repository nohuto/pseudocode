/*
 * XREFs of NtfsCollateNames @ 0x1C00A1E88
 * Callers:
 *     NtfsCompareAttributes @ 0x1C00411C8 (NtfsCompareAttributes.c)
 *     NtfsSortFileNames @ 0x1C00433B4 (NtfsSortFileNames.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x1C00BA4C0 (NtfsFindInFileRecord.c)
 *     TxfGetNextIsoStream @ 0x1C010AE4C (TxfGetNextIsoStream.c)
 *     TxfCheckNamePair @ 0x1C010D3B8 (TxfCheckNamePair.c)
 *     TxfPositionStreamIsoInformation @ 0x1C01CF834 (TxfPositionStreamIsoInformation.c)
 *     TxfCompareIsoNames @ 0x1C01DD5E0 (TxfCompareIsoNames.c)
 *     TxfMatchIsoNames @ 0x1C01DE950 (TxfMatchIsoNames.c)
 * Callees:
 *     <none>
 */

__int64 NtfsCollateNames(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5,
        char a6,
        ...)
{
  unsigned __int16 v6; // r11
  unsigned __int16 v8; // bx
  unsigned int v9; // r10d
  __int64 v10; // rdi
  unsigned int v11; // r10d
  unsigned __int16 v12; // dx
  __int64 v14; // r12
  __int64 v15; // r13
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r8

  v6 = *a3;
  v8 = *a4;
  v9 = *a3;
  if ( *a3 >= *a4 )
    v9 = v8;
  v10 = 0LL;
  v11 = v9 >> 1;
  if ( v11 )
  {
    v14 = *((_QWORD *)a4 + 1);
    v15 = *((_QWORD *)a3 + 1);
    do
    {
      v16 = *(_WORD *)(v14 + 2 * v10);
      v17 = *(_WORD *)(v15 + 2 * v10);
      if ( a6 )
      {
        if ( v16 < a2 )
          v16 = *(_WORD *)(a1 + 2LL * v16);
        if ( v17 < a2 )
          v17 = *(_WORD *)(a1 + 2LL * v17);
      }
      if ( v17 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v17) & 8) != 0 )
        return a5;
      if ( v17 > v16 )
        return 1LL;
      if ( v17 < v16 )
        return 0xFFFFFFFFLL;
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v11 );
  }
  if ( v6 < v8 )
    return 0xFFFFFFFFLL;
  if ( v6 > v8 )
  {
    v12 = *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v10);
    if ( v12 >= 0x40u || (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v12) & 8) == 0 )
      return 1LL;
    return a5;
  }
  return 0LL;
}
