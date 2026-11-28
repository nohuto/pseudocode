/*
 * XREFs of ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x18004861C
 * Callers:
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x180048610 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180126CE0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x180048694 (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

HRESULT __fastcall CPL_CategoryIdArrayFromVariant(const struct tagVARIANT *a1, VARIANT *pvar)
{
  unsigned int v4; // r8d
  HRESULT result; // eax
  ULONG cElems; // [rsp+20h] [rbp-48h] BYREF
  LONG prgn[12]; // [rsp+28h] [rbp-40h] BYREF

  memset_0(prgn, 0, sizeof(prgn));
  result = ExtractAppletCategories(a1, prgn, v4, &cElems);
  if ( result >= 0 )
    return InitVariantFromInt32Array(prgn, cElems, pvar);
  return result;
}
