/*
 * XREFs of ?begin@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1801A648C
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1801A6650 (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1801A6814 (--0Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IGlobalRudeWindowNotifications>::begin(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::Iterator(a2, a1, 0LL);
  return a2;
}
