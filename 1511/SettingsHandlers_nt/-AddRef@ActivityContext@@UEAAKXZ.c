/*
 * XREFs of ?AddRef@ActivityContext@@UEAAKXZ @ 0x180017050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ActivityContext::AddRef(ActivityContext *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 195);
}
