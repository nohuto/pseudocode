/*
 * XREFs of ?AddRef@CWordMatch@@UEAAKXZ @ 0x180043E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWordMatch::AddRef(CWordMatch *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
