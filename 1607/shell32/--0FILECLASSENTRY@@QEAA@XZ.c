/*
 * XREFs of ??0FILECLASSENTRY@@QEAA@XZ @ 0x1800729C0
 * Callers:
 *     _dynamic_initializer_for__c_fceSentinel__ @ 0x180001400 (_dynamic_initializer_for__c_fceSentinel__.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

FILECLASSENTRY *__fastcall FILECLASSENTRY::FILECLASSENTRY(FILECLASSENTRY *this)
{
  memset_0(this, 0, 0x2CuLL);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return this;
}
