/*
 * XREFs of ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F4330
 * Callers:
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F3BC8 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F3D58 (-_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     CAutoComplete_CreateInstance @ 0x1800F49B0 (CAutoComplete_CreateInstance.c)
 *     ?QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118240 (-QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118250 (-QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118260 (-QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118270 (-QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAutoComplete@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118280 (-QueryInterface@CAutoComplete@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047FDE4 (-_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CAutoComplete::QueryInterface(CAutoComplete *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1804F74B0, a2, a3);
  if ( result < 0 )
    return CDelegateAccessibleImpl::_DefQueryInterface((CAutoComplete *)((char *)this + 32), a2, a3);
  return result;
}
