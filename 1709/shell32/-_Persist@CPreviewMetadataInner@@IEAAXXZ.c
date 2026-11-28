/*
 * XREFs of ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x180397620
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180395830 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180395A00 (-OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180008648 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x180396E40 (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18039765C (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 */

void __fastcall CPreviewMetadataInner::_Persist(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_FireDoneWithFocus(this);
  if ( !*((_QWORD *)this + 29) || (int)CPreviewMetadataInner::_PersistCore(this) < 0 )
  {
    *((_DWORD *)this + 84) = 1;
    CPreviewMetadataInner::_RefreshMetadata(this);
  }
}
