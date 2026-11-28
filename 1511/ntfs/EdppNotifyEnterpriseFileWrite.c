/*
 * XREFs of EdppNotifyEnterpriseFileWrite @ 0x1C01EF620
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C01ECDB4 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C01ECE10 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C01F22C0 (EfsNotifyEnterpriseFileWriteClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileWrite(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rbp
  int v4; // esi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // r12

  v1 = (_QWORD *)a1[4];
  EfsTriggerServiceStart();
  v3 = v1[5];
  if ( v3 )
    v4 = (_DWORD)v1 + 16;
  else
    v4 = 0;
  v5 = v1[9];
  v6 = v1[7];
  v7 = v1[1];
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileWriteClient(v7, v4, v3, v6, v5);
  ExFreePoolWithTag(v1, 0x6D736645u);
  ExFreePoolWithTag(a1, 0x6D736645u);
}
