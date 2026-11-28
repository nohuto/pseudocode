/*
 * XREFs of ?AddRef@CIStreamAdapter@@UEAAKXZ @ 0x18008CD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIStreamAdapter::AddRef(CIStreamAdapter *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
