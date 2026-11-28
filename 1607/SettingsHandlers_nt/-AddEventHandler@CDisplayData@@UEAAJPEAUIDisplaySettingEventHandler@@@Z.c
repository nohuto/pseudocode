/*
 * XREFs of ?AddEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z @ 0x1800D84B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     DPA_GetPtrIndex @ 0x180290BC0 (DPA_GetPtrIndex.c)
 *     DPA_InsertPtr @ 0x180290CA0 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDisplayData::AddEventHandler(HDPA *this, struct IDisplaySettingEventHandler *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( g_pfn_DPA_GetPtrIndex(this[18], a2) < 0 )
  {
    if ( DPA_InsertPtr(this[18], 0x7FFFFFFF, a2) == -1 )
      return (unsigned int)-2147024882;
    else
      (*(void (__fastcall **)(struct IDisplaySettingEventHandler *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return v4;
}
