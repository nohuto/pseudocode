/*
 * XREFs of NtfsUpdateLcbDuplicateInfo @ 0x1C00F5E08
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000E25C (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateLcbDuplicateInfo(__int64 a1, __int64 a2)
{
  char v4; // r10
  char v5; // r8
  char v6; // al
  _QWORD *v7; // r8
  _QWORD *i; // rcx
  _QWORD *v9; // rdx

  if ( a2 )
  {
    v4 = 2;
    v5 = *(_BYTE *)(*(_QWORD *)(a2 + 216) + 65LL) & 3;
    if ( v5 != 1 )
    {
      v6 = -1;
      if ( v5 == 2 )
        v6 = 1;
      v4 = v6;
    }
    *(_DWORD *)(a2 + 204) = 0;
    v7 = (_QWORD *)(a1 + 40);
    for ( i = *(_QWORD **)(a1 + 40); i != v7; i = (_QWORD *)*i )
    {
      v9 = i - 7;
      if ( i - 7 != (_QWORD *)a2 )
      {
        if ( *(_BYTE *)(v9[27] + 65LL) == v4 )
          *((_DWORD *)v9 + 51) = 0;
        else
          *((_DWORD *)v9 + 51) |= *(_DWORD *)(a1 + 168) | 0x10000000;
      }
    }
  }
}
