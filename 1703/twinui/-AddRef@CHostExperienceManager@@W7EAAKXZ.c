/*
 * XREFs of ?AddRef@CHostExperienceManager@@W7EAAKXZ @ 0x180131030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CReadOnlyRandomAccessStream *)(a1 - 8));
}
