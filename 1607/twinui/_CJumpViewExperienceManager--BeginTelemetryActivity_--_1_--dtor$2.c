/*
 * XREFs of _CJumpViewExperienceManager::BeginTelemetryActivity_::_1_::dtor$2 @ 0x180364A72
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ @ 0x180364498 (--1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ.c)
 */

void __fastcall CJumpViewExperienceManager::BeginTelemetryActivity_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(*(JumpViewProvider::ShowJumpViewActivity **)(a2 + 136));
  }
}
