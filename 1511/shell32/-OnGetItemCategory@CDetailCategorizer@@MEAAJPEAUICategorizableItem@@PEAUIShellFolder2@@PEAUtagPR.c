/*
 * XREFs of ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18025AA40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x18025B84C (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x1805258F0 (-AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CDetailCategorizer::OnGetItemCategory(
        CDetailCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int v6; // ebx
  HRESULT v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-858h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-850h] BYREF
  WCHAR pwszText[1024]; // [rsp+50h] [rbp-838h] BYREF

  a4->lVal = -10;
  a4->vt = 19;
  v6 = (*(__int64 (__fastcall **)(struct ICategorizableItem *, char *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         (char *)this + 24,
         &propvar);
  if ( v6 >= 0 )
  {
    v7 = PSFormatForDisplay((const PROPERTYKEY *const)((char *)this + 24), &propvar, PDFF_DEFAULT, pwszText, 0x400u);
    if ( ((int)(v7 + 0x80000000) < 0 || v7 == -2147024774) && pwszText[0] )
    {
      v6 = CDetailCategorizer::_AddCategory(this, pwszText, &propvar, &v9);
      if ( v6 >= 0 )
        a4->lVal = v9;
    }
    else
    {
      v6 = CBaseCategorizer::AddUnspecifiedValue(this, &propvar);
    }
    PropVariantClear(&propvar);
  }
  return (unsigned int)v6;
}
