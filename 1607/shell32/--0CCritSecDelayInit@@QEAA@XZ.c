/*
 * XREFs of ??0CCritSecDelayInit@@QEAA@XZ @ 0x180073B38
 * Callers:
 *     _dynamic_initializer_for__g_csSyncManagerCreate__ @ 0x180001600 (_dynamic_initializer_for__g_csSyncManagerCreate__.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

CCritSecDelayInit *__fastcall CCritSecDelayInit::CCritSecDelayInit(CCritSecDelayInit *this)
{
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  memset_0(this, 0, 0x28uLL);
  return this;
}
