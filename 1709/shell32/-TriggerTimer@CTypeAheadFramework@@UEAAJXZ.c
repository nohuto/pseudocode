/*
 * XREFs of ?TriggerTimer@CTypeAheadFramework@@UEAAJXZ @ 0x18046AC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTypeAheadFramework::TriggerTimer(HWND *this)
{
  return CTypeAheadFramework::s_OnTimer(this[35], 1uLL);
}
