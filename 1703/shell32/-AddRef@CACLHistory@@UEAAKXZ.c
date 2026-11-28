/*
 * XREFs of ?AddRef@CACLHistory@@UEAAKXZ @ 0x1800D6A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLHistory::AddRef(CACLHistory *this)
{
  return (unsigned int)++*((_DWORD *)this + 2);
}
