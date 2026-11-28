/*
 * XREFs of ?GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ @ 0x1800E1BC0
 * Callers:
 *     ?s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z @ 0x1800DC778 (-s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z.c)
 *     ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x1800DC800 (--$BinarySearchEx@VCompareGridElements@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElemen.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetItemActivationTime(CSwitchItemElement *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.iconMargins.cxLeftWidth + 48LL))(*(_QWORD *)&this->_metrics.iconMargins.cxLeftWidth);
}
