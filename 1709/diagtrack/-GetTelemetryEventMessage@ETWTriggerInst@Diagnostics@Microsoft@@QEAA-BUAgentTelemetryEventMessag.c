/*
 * XREFs of ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@QEAA?BUAgentTelemetryEventMessage@23@XZ @ 0x18012E318
 * Callers:
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm7
  __int128 *v4; // rax
  char v5; // r12
  int v6; // r15d
  char v7; // r14
  __int128 v8; // xmm6
  char v9; // bp
  char v10; // si
  char v11; // di
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 result; // rax
  unsigned __int8 v15; // [rsp+80h] [rbp+8h]
  char v17; // [rsp+90h] [rbp+18h]

  v3 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
  v4 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  v5 = *(_BYTE *)(a1 + 47);
  v6 = *(_DWORD *)(a1 + 520);
  v7 = *(_BYTE *)(a1 + 481);
  v8 = *v4;
  v9 = *(_BYTE *)(a1 + 46);
  v10 = *(_BYTE *)(a1 + 44);
  v11 = *(_BYTE *)(a1 + 45);
  v17 = HIBYTE(dword_18026EBA0);
  v15 = *(_BYTE *)(a1 + 324);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  *(_BYTE *)(a2 + 65) &= 0xE0u;
  *(_QWORD *)(a2 + 8) = v13;
  *(_QWORD *)(a2 + 16) = v12;
  *(_BYTE *)(a2 + 65) |= v15 & 3 | (v15 >> 3) & 0xC | (16 * (v17 & 1));
  result = a2;
  *(_OWORD *)(a2 + 24) = v8;
  *(_BYTE *)a2 = v11;
  *(_OWORD *)(a2 + 40) = v3;
  *(_BYTE *)(a2 + 1) = v10;
  *(_BYTE *)(a2 + 2) = v9;
  *(_BYTE *)(a2 + 56) = v7;
  *(_DWORD *)(a2 + 60) = v6;
  *(_BYTE *)(a2 + 64) = v5;
  return result;
}
