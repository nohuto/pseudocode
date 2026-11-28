/*
 * XREFs of ?get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x1804721C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180471CD8 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accHelpTopic(
        CSHAccessibleBase *this,
        unsigned __int16 **a2,
        struct tagVARIANT *a3,
        int *a4)
{
  HRESULT result; // eax

  *a2 = 0LL;
  *a4 = -1;
  result = CSHAccessibleBase::_ValidateAccChild(this, a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
