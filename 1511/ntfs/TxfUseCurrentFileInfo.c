/*
 * XREFs of TxfUseCurrentFileInfo @ 0x1C0096898
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C001ACDC (NtfsFillNetworkOpenInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C00960EC (NtfsGetReparsePointValue.c)
 *     TxfGetCurrentFileInfo @ 0x1C00BCB54 (TxfGetCurrentFileInfo.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfUseCurrentFileInfo(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  unsigned int v9; // ebx
  int v10; // esi
  __int64 v11; // rcx
  __int64 v13; // rax

  v5 = *(_QWORD *)(a2 + 296);
  v9 = 1;
  v10 = 0;
  if ( v5 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v5 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
      v10 = 1;
    }
    v11 = *(_QWORD *)(a2 + 296);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      v13 = *(_QWORD *)(v11 + 24);
      if ( v13 )
      {
        if ( a3 )
        {
          if ( a4 != *(_QWORD *)(v13 + 232) )
            v9 = 0;
        }
        else if ( *(_QWORD *)(a1 + 360) != v13 )
        {
          v9 = 0;
        }
      }
    }
    if ( v10 == 1 )
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  }
  return v9;
}
