/*
 * XREFs of ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x180424178
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804233E0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180423590 (-OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180118F24 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x180423E1C (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804241BC (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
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
