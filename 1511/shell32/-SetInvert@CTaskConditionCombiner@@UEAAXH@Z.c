/*
 * XREFs of ?SetInvert@CTaskConditionCombiner@@UEAAXH@Z @ 0x18017A000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTaskConditionCombiner::SetInvert(CTaskConditionCombiner *this, int a2)
{
  *((_DWORD *)this - 1) = a2;
}
