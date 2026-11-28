/*
 * XREFs of ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x180069CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800097F0 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001D8C0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180406728 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 */

__int64 __fastcall CPreviewMetadataInner::Notify(CPreviewMetadataInner *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx

  if ( !StrCmpICW(a2, L"PreviewPaneSizer_Visible") )
  {
    if ( (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this - 1)) )
    {
      CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 216));
    }
    else
    {
      v4 = *((_QWORD *)this + 4);
      if ( v4 )
        CPreviewMetadataInner::_OnMetadataInteractionEvent((char *)this - 216, v4, 2LL);
    }
  }
  return 0LL;
}
