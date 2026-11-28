/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1800ABB18
 * Callers:
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetString__tagpropertykey__::_1_::dtor$0 @ 0x1800AAF6D (_CPropertyStoreHelperBase_IPropertyStore_--GetString__tagpropertykey__--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBoolean__tagpropertykey__::_1_::dtor$0 @ 0x18014015C (_wil--PropertyStoreHelperBase_IPropertyStore_--GetBoolean__tagpropertykey__--_1_--dtor$0.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0 @ 0x18019AFB7 (_CPropertyStoreHelperBase_IPropertyStore_--GetUInt32__tagpropertykey__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
