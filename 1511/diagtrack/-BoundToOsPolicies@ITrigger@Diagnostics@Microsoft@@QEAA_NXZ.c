/*
 * XREFs of ?BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180107604
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

bool __fastcall Microsoft::Diagnostics::ITrigger::BoundToOsPolicies(Microsoft::Diagnostics::ITrigger *this)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  const wchar_t *v3; // rcx

  v1 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *))(*(_QWORD *)this + 200LL))(this);
  v2 = v1;
  if ( *(_QWORD *)(v1 + 24) < 8uLL )
    v3 = (const wchar_t *)v1;
  else
    v3 = *(const wchar_t **)v1;
  if ( !_wcsicmp(v3, L"MicrosoftTelemetry") )
    return 1;
  if ( *(_QWORD *)(v2 + 24) >= 8uLL )
    v2 = *(_QWORD *)v2;
  return !_wcsicmp((const wchar_t *)v2, L"MicrosoftWlanTelemetry");
}
