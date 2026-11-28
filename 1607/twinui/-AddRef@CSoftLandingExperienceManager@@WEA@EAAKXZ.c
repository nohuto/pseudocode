/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WEA@EAAKXZ @ 0x1801E26B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::AddRef(__int64 a1)
{
  return ModalWindowExperienceOptions::AddRef((ModalWindowExperienceOptions *)(a1 - 64));
}
