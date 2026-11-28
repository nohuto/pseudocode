/*
 * XREFs of ?GetTelemetryEventMessage@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?BUAgentTelemetryEventMessage@23@XZ @ 0x1800D2D38
 * Callers:
 *     ?LogAgentSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z @ 0x1800D5314 (-LogAgentSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::GetTelemetryEventMessage(_BYTE *a1, __int64 a2)
{
  char v2; // r15
  const struct _GUID *v5; // rax
  char v6; // bp
  unsigned __int8 v7; // r12
  struct _GUID v8; // xmm6
  __int64 v9; // rsi
  __int64 v10; // rdi
  char v11; // bl
  char v12; // al
  __int64 result; // rax

  v2 = HIBYTE(dword_18024C5C8);
  v5 = (const struct _GUID *)&s_MicrosoftPartnerGroupId;
  v6 = a1[72];
  v7 = a1[120];
  if ( !a1[256] )
    v5 = &s_MicrosoftTelemetryGroupId;
  v8 = *v5;
  v9 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 152LL))(a1);
  v10 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 144LL))(a1);
  v11 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 112LL))(a1);
  v12 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 104LL))(a1);
  *(_DWORD *)(a2 + 60) = 0;
  *(_BYTE *)(a2 + 65) &= 0xC0u;
  *(_BYTE *)a2 = v12;
  *(_BYTE *)(a2 + 1) = v11;
  *(_BYTE *)(a2 + 65) |= v7 & 7 | (32 * (v2 & 1)) | (v7 >> 3) & 0x18;
  result = a2;
  *(_QWORD *)(a2 + 16) = v9;
  *(struct _GUID *)(a2 + 24) = v8;
  *(_BYTE *)(a2 + 64) = v6;
  *(GUID *)(a2 + 40) = GUID_NULL;
  *(_QWORD *)(a2 + 8) = v10;
  *(_BYTE *)(a2 + 56) = 1;
  return result;
}
