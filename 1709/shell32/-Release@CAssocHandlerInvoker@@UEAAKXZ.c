/*
 * XREFs of ?Release@CAssocHandlerInvoker@@UEAAKXZ @ 0x1802432A0
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@WBA@EAAKXZ @ 0x180115700 (-Release@CAssocHandlerInvoker@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z @ 0x180240A70 (--_ECAssocHandlerInvoker@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocHandlerInvoker::Release(CAssocHandlerInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAssocHandlerInvoker::`vector deleting destructor'(this, 1);
  return v1;
}
