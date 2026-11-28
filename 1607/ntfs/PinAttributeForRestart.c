/*
 * XREFs of PinAttributeForRestart @ 0x1C0097BF4
 * Callers:
 *     DoAction @ 0x1C0098674 (DoAction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall PinAttributeForRestart(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  __int64 v11; // r8
  unsigned int v12; // r9d
  int v14; // [rsp+28h] [rbp-20h]

  OpenAttributeForRestart(a1, a2, a3, a7);
  v11 = (*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 480));
  if ( *(_DWORD *)(a2 + 348) <= 0x1000u )
  {
    if ( a4 )
      v12 = a4;
    else
      v12 = (*(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 480)) - (*(unsigned __int16 *)(a3 + 20) << 9);
  }
  else
  {
    v12 = 4096 - (v11 & 0xFFF);
  }
  if ( !a4 && *(_DWORD *)(*a7 + 240LL) == 160 && v12 < *(_DWORD *)(*a7 + 672LL) )
  {
    *(_DWORD *)(a1 + 416) = 79;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1971952, 0, v14);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x210001E16F0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1971952LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1971952LL);
  }
  if ( v12 > 4096 - (unsigned int)(v11 & 0xFFF) || a4 && v12 < a4 )
  {
    *(_DWORD *)(a1 + 416) = 79;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1971968, 0, v14);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x211001E1700LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1971968LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1971968LL);
  }
  return NtfsPinStream(a1, *a7);
}
