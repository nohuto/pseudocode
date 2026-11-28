/*
 * XREFs of ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x18006C420
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18007D360 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x18006C430 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 */

__int64 __fastcall CTaskEnumHKCR::InternalResumeRT(CTaskEnumHKCR *this)
{
  CTaskEnumHKCR::_AddFromHKCR(this);
  return 0LL;
}
