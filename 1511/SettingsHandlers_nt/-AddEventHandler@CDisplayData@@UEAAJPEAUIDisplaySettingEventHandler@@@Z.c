/*
 * XREFs of ?AddEventHandler@CDisplayData@@UEAAJPEAUIDisplaySettingEventHandler@@@Z @ 0x1800D3150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     DPA_GetPtrIndex @ 0x18021DCA0 (DPA_GetPtrIndex.c)
 *     DPA_InsertPtr @ 0x18021DD80 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDisplayData::AddEventHandler(HDPA *this, struct IDisplaySettingEventHandler *a2)
{
  unsigned int v4; // edi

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
