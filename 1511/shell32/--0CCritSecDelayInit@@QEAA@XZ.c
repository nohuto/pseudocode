/*
 * XREFs of ??0CCritSecDelayInit@@QEAA@XZ @ 0x1800C5D78
 * Callers:
 *     sub_180001450 @ 0x180001450 (sub_180001450.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CCritSecDelayInit *__fastcall CCritSecDelayInit::CCritSecDelayInit(CCritSecDelayInit *this)
{
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  memset_0(this, 0, 0x28uLL);
  return this;
}
