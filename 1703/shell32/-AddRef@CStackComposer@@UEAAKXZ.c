/*
 * XREFs of ?AddRef@CStackComposer@@UEAAKXZ @ 0x1800D6F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStackComposer::AddRef(CStackComposer *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 30);
}
