/*
 * XREFs of ?UpdatePosition@CStartExperienceManager@@UEAAX_N@Z @ 0x18035FA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartExperienceManager::UpdatePosition(CStartExperienceManager *this, char a2)
{
  CStartExperienceManager::PositionMenu((__int64)this - 64, (__int64)this + 240, a2 != 0);
}
