/*
 * XREFs of NlShimSetFwLayerMetadata @ 0x1C014A2B8
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C014A680 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C014B2E0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimSetFwLayerMetadata(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a2 |= 0x800u;
  *(_DWORD *)(a2 + 80) = ***(_DWORD ***)(a1 + 16);
  if ( *(_BYTE *)(a1 + 12) )
    *(_DWORD *)a2 |= 0x100000u;
  if ( *(_BYTE *)(a1 + 28) )
    *(_DWORD *)a2 |= 0x200000u;
  *(_DWORD *)(a2 + 544) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL) + 20LL);
  result = *(_QWORD *)(a1 + 16) + 52LL;
  *(_QWORD *)(a2 + 552) = result;
  return result;
}
