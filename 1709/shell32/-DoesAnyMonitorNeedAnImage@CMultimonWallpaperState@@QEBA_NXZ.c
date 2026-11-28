/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x18044965C
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180449330 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x1801035BC (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(HDPA *this)
{
  char v1; // bl
  int i; // edi
  _QWORD *Ptr; // rax

  v1 = 0;
  for ( i = 0; i < (int)CDSA_Base<int>::GetItemCount((unsigned int **)this); ++i )
  {
    Ptr = g_pfn_DPA_GetPtr(*this, i);
    if ( Ptr[185] && (!*((_WORD *)Ptr + 20) || *((_BYTE *)Ptr + 584)) )
      return 1;
  }
  return v1;
}
