/*
 * XREFs of IppInvalidatePathOffloadHelper @ 0x1C017811C
 * Callers:
 *     IppChangePathOffloadMappingComplete @ 0x1C0177ACC (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0177DCC (IppInitiatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C017856C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C0178890 (IppUpdatePathOffloadState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppInvalidatePathOffloadHelper(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9

  v2 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL);
  *(_BYTE *)a2 = *(_BYTE *)(*(_QWORD *)(*v2 + 40LL) + 80LL);
  *(_WORD *)(a2 + 2) = 152;
  *(_QWORD *)(a2 + 56) = a1 + 80;
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v2[14] + 24LL) + 120LL))(v2[13]);
}
