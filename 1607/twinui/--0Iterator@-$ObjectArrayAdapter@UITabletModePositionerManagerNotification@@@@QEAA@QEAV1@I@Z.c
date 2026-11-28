/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@QEAA@QEAV1@I@Z @ 0x18000A474
 * Callers:
 *     _lambda_b97f6338922ac33e763b003ae07478e0_::operator() @ 0x18000A278 (_lambda_b97f6338922ac33e763b003ae07478e0_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEAAXXZ @ 0x18000A3EC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEA.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<ITabletModePositionerManagerNotification>::Iterator::GetCurrentObject((unsigned int *)a1);
  return a1;
}
