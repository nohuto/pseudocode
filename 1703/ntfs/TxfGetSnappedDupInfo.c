/*
 * XREFs of TxfGetSnappedDupInfo @ 0x1C0028C68
 * Callers:
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     TxfSetShortNameInfo @ 0x1C01E92B4 (TxfSetShortNameInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetSnappedDupInfo(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 304) + 136LL), 1u);
  v2 = *(_QWORD *)(a1 + 304);
  if ( (*(_DWORD *)(v2 + 4) & 8) != 0 )
    v3 = *(_QWORD *)(v2 + 88) + 16LL;
  else
    v3 = a1 + 112;
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  return v3;
}
