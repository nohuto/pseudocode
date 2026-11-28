/*
 * XREFs of EdppNotifyEnterpriseFileWrite @ 0x1C02121E0
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C020EE50 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C020EEAC (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C02155E8 (EfsNotifyEnterpriseFileWriteClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileWrite(_QWORD *a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // r15

  v1 = (_QWORD *)a1[4];
  EfsTriggerServiceStart();
  v3 = v1[5];
  v4 = v1[9];
  v5 = v1[7];
  v6 = v1[1];
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileWriteClient(v6, ((_DWORD)v1 + 16) & ((unsigned __int128)-(__int128)v3 >> 64), v3, v5, v4);
  ExFreePoolWithTag(v1, 0x6D736645u);
  ExFreePoolWithTag(a1, 0x6D736645u);
}
