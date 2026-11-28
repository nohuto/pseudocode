/*
 * XREFs of ?RemoveEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z @ 0x1800DACA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1802909F0 (DPA_DeletePtr.c)
 *     DPA_GetPtrIndex @ 0x180290BC0 (DPA_GetPtrIndex.c)
 */

__int64 __fastcall CDisplayData::RemoveEventHandler(HDPA *this, struct IDisplaySettingEventHandler *a2)
{
  int PtrIndex; // eax

  PtrIndex = g_pfn_DPA_GetPtrIndex(this[18], a2);
  if ( PtrIndex >= 0 )
  {
    g_pfn_DPA_DeletePtr(this[18], PtrIndex);
    (*(void (__fastcall **)(struct IDisplaySettingEventHandler *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return 0LL;
}
