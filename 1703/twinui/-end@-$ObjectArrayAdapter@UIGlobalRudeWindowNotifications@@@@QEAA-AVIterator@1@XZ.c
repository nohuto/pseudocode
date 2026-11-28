/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1800F4814
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1800F4CFC (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1800F4E88 (--0Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z.c)
 */

ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *__fastcall ObjectArrayAdapter<IGlobalRudeWindowNotifications>::end(
        ObjectArrayAdapter<IGlobalRudeWindowNotifications> *this,
        ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *result)
{
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::Iterator(result, this, this->m_count);
  return result;
}
