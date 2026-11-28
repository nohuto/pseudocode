/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WBA@EAAKXZ @ 0x1801EA350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return ModalWindowExperienceOptions::AddRef((ModalWindowExperienceOptions *)(a1 - 16));
}
