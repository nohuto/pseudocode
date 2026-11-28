/*
 * XREFs of NtfsUpdateLcbDuplicateInfo @ 0x1C00BF774
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateLcbDuplicateInfo(__int64 a1, __int64 a2)
{
  char v4; // r10
  char v5; // r8
  char v6; // al
  _QWORD *v7; // r8
  _QWORD *i; // rdx
  _QWORD *v9; // rcx

  if ( a2 )
  {
    v4 = 2;
    v5 = *(_BYTE *)(*(_QWORD *)(a2 + 208) + 65LL) & 3;
    if ( v5 != 1 )
    {
      v6 = -1;
      if ( v5 == 2 )
        v6 = 1;
      v4 = v6;
    }
    *(_DWORD *)(a2 + 196) = 0;
    v7 = (_QWORD *)(a1 + 40);
    for ( i = *(_QWORD **)(a1 + 40); i != v7; i = (_QWORD *)*i )
    {
      v9 = i - 6;
      if ( i - 6 != (_QWORD *)a2 )
      {
        if ( *(_BYTE *)(v9[26] + 65LL) == v4 )
          *((_DWORD *)v9 + 49) = 0;
        else
          *((_DWORD *)v9 + 49) |= *(_DWORD *)(a1 + 168) | 0x10000000;
      }
    }
  }
}
