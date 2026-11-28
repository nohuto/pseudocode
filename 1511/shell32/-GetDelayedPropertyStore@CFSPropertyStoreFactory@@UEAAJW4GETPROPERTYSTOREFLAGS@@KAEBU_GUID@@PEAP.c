/*
 * XREFs of ?GetDelayedPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180164C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18006D0B4 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::GetDelayedPropertyStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  return CFSPropertyStoreFactory::_GetDelayedPropertyStore(
           this,
           a2,
           &PKEY_Null,
           (const struct _tagpropertykey *)a3,
           a4,
           a5);
}
