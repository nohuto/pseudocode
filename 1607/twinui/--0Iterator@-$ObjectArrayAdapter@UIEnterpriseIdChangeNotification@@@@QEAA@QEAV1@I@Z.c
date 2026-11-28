/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@QEAV1@I@Z @ 0x1804BE090
 * Callers:
 *     ?begin@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1804BF1EC (-begin@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1804BF214 (-end@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ @ 0x1804BE3C8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ.c)
 */

__int64 __fastcall ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::Iterator(
        __int64 a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject();
  return a1;
}
