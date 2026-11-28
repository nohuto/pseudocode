/*
 * XREFs of ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180127260
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer **a1)
{
  Microsoft::Diagnostics::UtcWatchdog *v1; // rbx

  v1 = xmmword_18026EB88;
  *((_QWORD *)v1 + 35) = GetTickCount64();
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 1);
  *((_QWORD *)xmmword_18026EB88 + 35) = -1LL;
}
