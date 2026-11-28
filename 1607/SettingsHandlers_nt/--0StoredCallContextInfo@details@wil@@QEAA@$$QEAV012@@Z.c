/*
 * XREFs of ??0StoredCallContextInfo@details@wil@@QEAA@$$QEAV012@@Z @ 0x1800BA02C
 * Callers:
 *     ??0?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1801DF100 (--0-$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

_DWORD *__fastcall wil::details::StoredCallContextInfo::StoredCallContextInfo(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  char v5; // al
  char v6; // cl
  _DWORD *result; // rax

  memset_0(a1, 0, 0x20uLL);
  v4 = *((_QWORD *)a1 + 2);
  *a1 = *(_DWORD *)a2;
  *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)a1 + 2) = *(_QWORD *)(a2 + 16);
  v5 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = v4;
  v6 = *((_BYTE *)a1 + 24);
  *((_BYTE *)a1 + 24) = v5;
  result = a1;
  *(_BYTE *)(a2 + 24) = v6;
  return result;
}
