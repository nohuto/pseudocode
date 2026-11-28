/*
 * XREFs of FllFastSendPackets @ 0x1C01A23A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllFastSendPackets(__int64 a1, __int64 a2, _QWORD *a3)
{
  *(_DWORD *)(*a3 + 140LL) = -1073741252;
  return NetioDereferenceNetBufferList(*a3, a2, a3);
}
