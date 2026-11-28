/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIImmersiveSettingsCacheNotification@@@@QEAA@QEAV1@I@Z @ 0x1804BF400
 * Callers:
 *     _lambda_700e0d94c227f22f93875e7026d8ff2a_::operator() @ 0x1804BF42C (_lambda_700e0d94c227f22f93875e7026d8ff2a_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveSettingsCacheNotification@@@@AEAAXXZ @ 0x1804BF5E4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveSettingsCacheNotification@@@@AEAAXXZ.c)
 */

__int64 __fastcall ObjectArrayAdapter<IImmersiveSettingsCacheNotification>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<IImmersiveSettingsCacheNotification>::Iterator::GetCurrentObject();
  return a1;
}
