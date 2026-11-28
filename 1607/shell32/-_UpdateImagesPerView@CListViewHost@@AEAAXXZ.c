/*
 * XREFs of ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x1800BD884
 * Callers:
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800BD5A8 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800BD640 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1800BB6B0 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateImagesPerView(CListViewHost *this)
{
  __int64 *v1; // rbx
  __int64 v3; // rbx
  unsigned int VisibleSlotCount; // eax

  v1 = (__int64 *)*((_QWORD *)this + 43);
  if ( v1 )
  {
    v3 = *v1;
    VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(this, 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(v3 + 64))(*((_QWORD *)this + 43), VisibleSlotCount);
  }
}
