/*
 * XREFs of NtfsCheckShareAccess @ 0x1C00A9AFC
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C00CA5D0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00AB7C8 (NtfsSyncLinkShareAccess.c)
 */

__int64 __fastcall NtfsCheckShareAccess(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v7; // rbp
  unsigned int v8; // edi
  int v10; // eax
  int v11; // eax

  v7 = 0LL;
  if ( (a4 & 3) == 0 || (a4 & 1) == 0 )
  {
LABEL_6:
    if ( !a6 )
      goto LABEL_7;
    goto LABEL_10;
  }
  if ( !a6 )
  {
    if ( *(_WORD *)(a5 + 248)
      || (v11 = *(_DWORD *)(a5 + 240), v11 != 128) && (v11 || (*(_DWORD *)(a5 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a5 + 240) != 160 )
        goto LABEL_7;
    }
    LODWORD(a1) = a1 & 0xFFFEFFFF;
    a2 = (unsigned int)a2 | 4;
    goto LABEL_6;
  }
LABEL_10:
  if ( !*(_WORD *)(a5 + 248) )
  {
    v10 = *(_DWORD *)(a5 + 240);
    if ( v10 == 128 || !v10 && (*(_DWORD *)(a5 + 184) & 0x10) != 0 )
      v7 = a6 + 36;
  }
LABEL_7:
  v8 = IoCheckLinkShareAccess(a1, a2, a3, a5 + 212, v7, a7);
  if ( v7 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a6 + 216) + 65LL) & 3) - 1) <= 1u && (a7 & 1) != 0 )
    NtfsSyncLinkShareAccess(a6, *(_QWORD *)(a6 + 48), 0LL);
  if ( (_BYTE)NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 679003LL);
  return v8;
}
