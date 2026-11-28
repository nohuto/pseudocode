/*
 * XREFs of ?GetDelegateAt@CPublishedUsersFilesDescription@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180404600
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetDelegateAt(
        HDPA *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  unsigned int (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  v6 = -2147023728;
  Ptr = (unsigned int (__fastcall ***)(PVOID, const struct _GUID *, void **))g_pfn_DPA_GetPtr(this[8], a2);
  if ( Ptr )
    return (**Ptr)(Ptr, a3, a4);
  return v6;
}
