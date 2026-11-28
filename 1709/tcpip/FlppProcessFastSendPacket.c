/*
 * XREFs of FlppProcessFastSendPacket @ 0x1C016D758
 * Callers:
 *     FlFastSendPackets @ 0x1C0054F10 (FlFastSendPackets.c)
 * Callees:
 *     FlppSetIsolationId @ 0x1C016D7B8 (FlppSetIsolationId.c)
 */

__int64 __fastcall FlppProcessFastSendPacket(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int16 v6; // ax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10

  *(_DWORD *)a2 = *(_DWORD *)a4;
  *(_WORD *)(a2 + 4) = *(_WORD *)(a4 + 4);
  *(_DWORD *)(a2 + 6) = *(_DWORD *)(a6 + 296);
  v6 = *(_WORD *)(a6 + 300);
  *(_WORD *)(a2 + 12) = a3;
  *(_WORD *)(a2 + 10) = v6;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a6 + 48);
  FlppSetIsolationId(a6, a5, a1);
  return WfpNblInfoClearFlags(v9, 1LL, v7, v8);
}
