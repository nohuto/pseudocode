/*
 * XREFs of PciBus_QueueChildD0Irp @ 0x1C001163C
 * Callers:
 *     PciDevice_SetPower @ 0x1C0013570 (PciDevice_SetPower.c)
 * Callees:
 *     WPP_RECORDER_SF_qDD @ 0x1C001228C (WPP_RECORDER_SF_qDD.c)
 */

__int64 __fastcall PciBus_QueueChildD0Irp(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 28) & 0x1F;
  LOBYTE(v2) = 4;
  result = WPP_RECORDER_SF_qDD(
             *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
             v2,
             5,
             16,
             (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
             *(_QWORD *)(a1 + 1184),
             *(_BYTE *)(a1 + 28) & 0x1F,
             (*(_DWORD *)(a1 + 28) >> 5) & 7);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x2000000uLL);
  return result;
}
