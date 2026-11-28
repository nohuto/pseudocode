/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z @ 0x18053A6C0
 * Callers:
 *     _lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator() @ 0x18053A788 (_lambda_8ad3f418415a7c27417d9d19a8e692f2_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXXZ @ 0x18053AB64 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXX.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject();
  return a1;
}
