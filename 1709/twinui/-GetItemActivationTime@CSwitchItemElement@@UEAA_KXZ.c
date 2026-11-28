/*
 * XREFs of ?GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ @ 0x1800C5AE0
 * Callers:
 *     ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x1800D2BF0 (--$BinarySearchEx@VCompareGridElements@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElemen.c)
 *     ?s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z @ 0x1800D2DA4 (-s_GetActivationTime@CompareGridElements@@CA_KPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchItemElement::GetItemActivationTime(CSwitchItemElement *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this->_metrics.itemBorder.cxLeftWidth + 48LL))(*(_QWORD *)&this->_metrics.itemBorder.cxLeftWidth);
}
