/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?BUAgentTelemetryEventMessage@23@XZ @ 0x1801296FC
 * Callers:
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003B854 (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(_BYTE *a1, __int64 a2)
{
  char v2; // r13
  const struct _GUID *v4; // rax
  char v5; // r15
  unsigned __int8 v6; // r12
  char v7; // bp
  char v8; // si
  char v9; // di
  struct _GUID v10; // xmm6
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 result; // rax

  v2 = HIBYTE(dword_18026EBA0);
  v4 = (const struct _GUID *)&s_MicrosoftPartnerGroupId;
  v5 = a1[47];
  v6 = a1[324];
  if ( !a1[504] )
    v4 = &s_MicrosoftTelemetryGroupId;
  v7 = a1[46];
  v8 = a1[44];
  v9 = a1[45];
  v10 = *v4;
  v11 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
  v12 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 24LL))(a1);
  *(_DWORD *)(a2 + 60) = 0;
  *(_BYTE *)(a2 + 65) &= 0xE0u;
  *(_QWORD *)(a2 + 8) = v12;
  *(_BYTE *)(a2 + 1) = v8;
  *(_BYTE *)(a2 + 2) = v7;
  *(_BYTE *)(a2 + 65) |= v6 & 3 | (v6 >> 3) & 0xC | (16 * (v2 & 1));
  result = a2;
  *(_QWORD *)(a2 + 16) = v11;
  *(struct _GUID *)(a2 + 24) = v10;
  *(_BYTE *)a2 = v9;
  *(GUID *)(a2 + 40) = GUID_NULL;
  *(_BYTE *)(a2 + 56) = 1;
  *(_BYTE *)(a2 + 64) = v5;
  return result;
}
