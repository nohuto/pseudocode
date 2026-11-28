/*
 * XREFs of ?StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800696D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StaticEtlEtwEventCallback(struct _EVENT_RECORD *a1)
{
  Microsoft::Diagnostics::CETWConsumer *v1; // rbx

  v1 = (Microsoft::Diagnostics::CETWConsumer *)*((_QWORD *)a1 + 13);
  Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(v1, a1, 0);
  ++*((_DWORD *)v1 + 76);
  Microsoft::Diagnostics::ModeEstimator<_GUID>::Input((char *)v1 + 336, (char *)a1 + 24);
}
