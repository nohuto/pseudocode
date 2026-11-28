/*
 * XREFs of ?GetStartSize@CStartExperienceManager@@UEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1800CDD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStartExperienceManager::GetStartSize(
        CStartExperienceManager *this,
        Windows::Foundation::Size *pStartSize)
{
  __int64 result; // rax

  result = 0LL;
  *pStartSize = (Windows::Foundation::Size)this->m_crashDetector.m_VEPipeClosedWnfSubscription.m_ptr;
  return result;
}
