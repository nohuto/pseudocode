/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x1801973C0
 * Callers:
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ @ 0x18011ECA0 (-AddRef@CMenuToolbarBase@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 5);
  if ( result )
    return (unsigned int)++*(_DWORD *)(result + 64);
  return result;
}
