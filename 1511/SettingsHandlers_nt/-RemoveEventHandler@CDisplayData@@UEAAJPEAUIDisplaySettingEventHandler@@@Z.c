/*
 * XREFs of ?RemoveEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z @ 0x1800D58F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_DeletePtr @ 0x18021DAD0 (DPA_DeletePtr.c)
 *     DPA_GetPtrIndex @ 0x18021DCA0 (DPA_GetPtrIndex.c)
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
