/*
 * XREFs of ?OnViewShowing@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018F70
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStartExperienceManager::OnViewShowing(
        CStartExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  return CStartExperienceManager::PositionMenu((CStartExperienceManager *)((char *)this - 96), sender, None);
}
