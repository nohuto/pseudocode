/*
 * XREFs of ?get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1804F0D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x1804F09F0 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accChild(
        CSHAccessibleBase *this,
        struct tagVARIANT *a2,
        struct IDispatch **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
    return a2->lVal != 0 ? 1 : -2147024809;
  return result;
}
