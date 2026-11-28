/*
 * XREFs of _lambda_e0aebc9808c463501fd4d99b511fdd23_::_lambda_invoker_cdecl_ @ 0x180356560
 * Callers:
 *     <none>
 * Callees:
 *     ?s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@PEAPEAVElement@DirectUI@@@Z0@Z @ 0x18055413C (-s_RunDialogSynchronous@CModalDialogBase@@SAJP6AJPEAXPEAPEAUIPopupWindow@@@ZP6AJ0PEAU2@PEAPEAV1@.c)
 */

__int64 __fastcall lambda_e0aebc9808c463501fd4d99b511fdd23_::_lambda_invoker_cdecl_(LPVOID a1, __int64 a2, __int64 a3)
{
  int (*v4)(void *, struct IPopupWindow *, struct CModalDialogBase **, struct DirectUI::Element **); // rdx
  int (*v5)(void *, struct IPopupWindow **); // rcx
  __int64 v6; // rcx

  LOBYTE(a3) = 1;
  if ( (int)InitProcessPriv(14LL, &_ImageBase, a3) >= 0 )
  {
    if ( (int)InitThread(65538LL) >= 0 )
    {
      CModalDialogBase::s_RunDialogSynchronous(v5, v4, a1);
      UnInitThread(v6);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  return 0LL;
}
