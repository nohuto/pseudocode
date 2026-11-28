/*
 * XREFs of ?GetDelayedPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801A0710
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::GetDelayedPropertyStore(
        CFSPropertyStoreFactory **this,
        struct IUnknown *a2,
        int a3,
        struct _GUID *a4,
        void **a5)
{
  return CFSPropertyStoreFactory::_GetDelayedPropertyStore(this, a2, &PKEY_Null, a3, a4, a5);
}
