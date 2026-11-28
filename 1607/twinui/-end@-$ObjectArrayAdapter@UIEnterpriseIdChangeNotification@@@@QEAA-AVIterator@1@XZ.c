/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1804BF214
 * Callers:
 *     _lambda_4eac433ba236deffb381b6a9968cdb22_::operator() @ 0x1804BE16C (_lambda_4eac433ba236deffb381b6a9968cdb22_--operator().c)
 *     _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator() @ 0x1804BE21C (_lambda_932fabe70d9c42a2969d1b7f629c55e7_--operator().c)
 *     ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1804BE870 (-WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@QEAV1@I@Z @ 0x1804BE090 (--0Iterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@QEAV1@I@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IEnterpriseIdChangeNotification>::end(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::Iterator(a2, a1, *(_DWORD *)(a1 + 8));
  return a2;
}
