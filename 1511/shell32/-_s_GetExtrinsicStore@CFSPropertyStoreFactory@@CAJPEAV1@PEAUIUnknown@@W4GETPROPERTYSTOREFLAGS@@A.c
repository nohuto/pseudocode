/*
 * XREFs of ?_s_GetExtrinsicStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18049D830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFSPropertyStoreFactory::_s_GetExtrinsicStore(
        struct CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  return CFSPropertyStoreFactory::_GetExtrinsicStore(this, a2, a3, a4, a5);
}
