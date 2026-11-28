/*
 * XREFs of ?IsElementForItemData@CSwitchItemElement@@UEAA_NPEAUIUnknown@@@Z @ 0x180011C40
 * Callers:
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180014948 (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 * Callees:
 *     SHIsSameObject_0 @ 0x180014874 (SHIsSameObject_0.c)
 */

bool __fastcall CSwitchItemElement::IsElementForItemData(CSwitchItemElement *this, struct IUnknown *a2)
{
  return (unsigned int)SHIsSameObject_0(a2, *((_QWORD *)this + 46)) != 0;
}
