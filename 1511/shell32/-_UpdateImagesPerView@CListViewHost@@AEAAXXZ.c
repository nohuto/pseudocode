/*
 * XREFs of ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x1800EBE1C
 * Callers:
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800EBA10 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800EBBA4 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x1800E9BB4 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_UpdateImagesPerView(CListViewHost *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rdi
  __int64 VisibleSlotCount; // rbx

  v1 = (__int64 *)*((_QWORD *)this + 43);
  if ( v1 )
  {
    v3 = *v1;
    VisibleSlotCount = (unsigned int)CListViewHost::_GetVisibleSlotCount(this, 1);
    (*(void (__fastcall **)(_QWORD, __int64))(v3 + 64))(*((_QWORD *)this + 43), VisibleSlotCount);
  }
}
