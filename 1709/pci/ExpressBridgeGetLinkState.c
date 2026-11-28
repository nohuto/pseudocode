/*
 * XREFs of ExpressBridgeGetLinkState @ 0x1C0016B50
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 */

bool __fastcall ExpressBridgeGetLinkState(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 672LL);
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
    return 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(v1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(v1 + 8) + 8LL),
    (void *)(v1 + 1272),
    *(unsigned __int8 *)(*(_QWORD *)(v1 + 8) + 669LL) + 18,
    2u);
  return (*(_WORD *)(v1 + 1272) & 0x2000) != 0;
}
