/*
 * XREFs of NlShimSetvSwitchLayerMetadata @ 0x1C014A308
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C014AB88 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimSetvSwitchLayerMetadata(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 result; // rax

  *(_DWORD *)(a4 + 228) = 0;
  *(_DWORD *)(a4 + 224) |= 4u;
  *(_DWORD *)(a4 + 240) = *(_DWORD *)(a1 + 108);
  if ( *(_QWORD *)(a1 + 48) )
  {
    *(_DWORD *)(a4 + 224) |= 8u;
    *(_WORD *)(a4 + 244) = *(_WORD *)(*(_QWORD *)(a1 + 48) + 1044LL);
  }
  if ( a2 )
  {
    *(_DWORD *)(a4 + 224) |= 0x20u;
    *(_DWORD *)(a4 + 248) = *(_DWORD *)(a2 + 1040);
  }
  result = *(unsigned int *)(a4 + 228);
  *(_DWORD *)(a4 + 224) |= 0x10u;
  *(_QWORD *)(a4 + 256) = a1;
  if ( a3 )
    result = 8LL;
  *(_DWORD *)(a4 + 228) = result;
  return result;
}
