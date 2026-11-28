/*
 * XREFs of TxfUseCurrentFileInfo @ 0x1C0113000
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C0019410 (NtfsFillNetworkOpenInfo.c)
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     TxfGetCurrentFileInfo @ 0x1C00E37E0 (TxfGetCurrentFileInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsGetReparsePointValue @ 0x1C0112A50 (NtfsGetReparsePointValue.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TxfUseCurrentFileInfo(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  BOOL v9; // ebx
  int v10; // esi
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = *(_QWORD *)(a2 + 304);
  v9 = 1;
  v10 = 0;
  if ( v5 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
      v10 = 1;
    }
    v12 = *(_QWORD *)(a2 + 304);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      v13 = *(_QWORD *)(v12 + 24);
      if ( v13 )
      {
        if ( a3 )
        {
          v9 = a4 == *(_QWORD *)(*(_QWORD *)(v12 + 24) + 232LL);
        }
        else if ( *(_QWORD *)(a1 + 360) != v13 )
        {
          v9 = 0;
        }
      }
    }
    if ( v10 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
  }
  return v9;
}
