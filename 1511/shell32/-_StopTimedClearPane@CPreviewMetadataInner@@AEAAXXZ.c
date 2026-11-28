/*
 * XREFs of ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180069D20
 * Callers:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x180069D48 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1801518B4 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180405540 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804060AC (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_StopTimedClearPane(CPreviewMetadataInner *this)
{
  if ( *((_QWORD *)this + 40) )
  {
    DeleteHandle();
    *((_QWORD *)this + 40) = 0LL;
  }
}
