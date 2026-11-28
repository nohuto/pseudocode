/*
 * XREFs of sub_180285D10 @ 0x180285D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180285D10(__int64 a1)
{
  return *(_QWORD *)(a1 + 24) == (_QWORD)GetForegroundWindow();
}
