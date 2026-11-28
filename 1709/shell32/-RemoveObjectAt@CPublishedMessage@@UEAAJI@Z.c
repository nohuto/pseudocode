/*
 * XREFs of ?RemoveObjectAt@CPublishedMessage@@UEAAJI@Z @ 0x180406570
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedMessage::RemoveObjectAt(HDPA *this, unsigned int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rdi

  v4 = -2147024809;
  Ptr = g_pfn_DPA_GetPtr(this[7], a2);
  if ( Ptr )
  {
    g_pfn_DPA_DeletePtr(this[7], a2);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    return 0;
  }
  return v4;
}
