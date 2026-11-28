/*
 * XREFs of ?GetTelemetryEventMessage@CETWTriggerInst@Diagnostics@Microsoft@@QEAA?BUAgentTelemetryEventMessage@23@XZ @ 0x18015A7BC
 * Callers:
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWTriggerInst::GetTelemetryEventMessage(__int64 a1, __int64 a2)
{
  __int128 *v3; // rax
  __int128 v4; // xmm6
  char v5; // r13
  char v6; // r12
  __int128 v7; // xmm7
  int v8; // r14d
  char v9; // bp
  __int64 v10; // rsi
  __int64 v11; // rdi
  char v12; // bl
  char v13; // al
  __int64 result; // rax
  unsigned __int8 v15; // [rsp+80h] [rbp+8h]

  v3 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 160LL))(a1);
  v4 = *(_OWORD *)(a1 + 128);
  v5 = HIBYTE(dword_18024C5C8);
  v6 = *(_BYTE *)(a1 + 72);
  v7 = *v3;
  v8 = *(_DWORD *)(a1 + 568);
  v9 = *(_BYTE *)(a1 + 529);
  v15 = *(_BYTE *)(a1 + 120);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 152LL))(a1);
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 144LL))(a1);
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1);
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1);
  *(_BYTE *)(a2 + 65) &= 0xC0u;
  *(_BYTE *)a2 = v13;
  *(_BYTE *)(a2 + 1) = v12;
  *(_QWORD *)(a2 + 8) = v11;
  *(_BYTE *)(a2 + 65) |= v15 & 7 | (32 * (v5 & 1)) | (v15 >> 3) & 0x18;
  result = a2;
  *(_OWORD *)(a2 + 24) = v4;
  *(_QWORD *)(a2 + 16) = v10;
  *(_OWORD *)(a2 + 40) = v7;
  *(_BYTE *)(a2 + 56) = v9;
  *(_DWORD *)(a2 + 60) = v8;
  *(_BYTE *)(a2 + 64) = v6;
  return result;
}
