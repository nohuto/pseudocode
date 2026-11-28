/*
 * XREFs of ?Release@CEditElement@@UEAAKXZ @ 0x1801BD110
 * Callers:
 *     ?Release@CEditElement@@W7EAAKXZ @ 0x1801BD120 (-Release@CEditElement@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEditElement::Release(CEditElement *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)this + 4);
}
