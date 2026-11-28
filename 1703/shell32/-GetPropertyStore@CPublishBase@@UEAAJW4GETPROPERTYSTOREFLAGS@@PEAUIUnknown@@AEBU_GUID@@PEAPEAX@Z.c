/*
 * XREFs of ?GetPropertyStore@CPublishBase@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180402550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishBase::GetPropertyStore(
        CPublishBase *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
           *((_QWORD *)this + 3),
           a4,
           a5);
}
