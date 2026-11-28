/*
 * XREFs of ?StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800695E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::CETWConsumer **a1)
{
  __int64 v1; // rbx

  v1 = (__int64)*(&xmmword_18024C5A8 + 1);
  *(_QWORD *)(v1 + 104) = GetTickCount64();
  Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 1u);
  *((_QWORD *)*(&xmmword_18024C5A8 + 1) + 13) = -1LL;
}
