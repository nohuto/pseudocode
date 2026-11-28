/*
 * XREFs of ?IncrementCounter@CEventMonitor@Diagnostics@Microsoft@@QEAAXW4EventMonitorCounter@@K@Z @ 0x1800322D0
 * Callers:
 *     ?IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x180037858 (-IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x18003277C (-SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CEventMonitor::IncrementCounter(
        Microsoft::Diagnostics::CEventMonitor *a1,
        unsigned int a2,
        int a3)
{
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rdx
  unsigned int v5; // r8d
  unsigned int v6; // edx

  *(_DWORD *)(*((_QWORD *)a1 + 5) + 4LL * a2) += a3;
  if ( !a2 )
  {
    v4 = L"ConsumerEventCount";
    v5 = **((_DWORD **)a1 + 5);
    goto LABEL_4;
  }
  v3 = a2 - 1;
  if ( !v3 )
  {
    v4 = L"TriggerEventCount";
    v5 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 4LL);
LABEL_4:
    Microsoft::Diagnostics::CEventMonitor::SaveValue(a1, v4, v5);
    return;
  }
  v6 = v3 - 1;
  if ( !v6 )
  {
    v4 = L"EventStoreEventCount";
    v5 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 8LL);
    goto LABEL_4;
  }
  if ( v6 == 1 )
  {
    v4 = L"UploadedEventCount";
    v5 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 12LL);
    goto LABEL_4;
  }
}
