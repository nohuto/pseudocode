/*
 * XREFs of ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180119150
 * Callers:
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18001BDD0 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180118ED8 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1801191E4 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x1804238F4 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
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
