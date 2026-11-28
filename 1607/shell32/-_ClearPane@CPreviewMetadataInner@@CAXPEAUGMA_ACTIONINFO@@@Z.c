/*
 * XREFs of ?_ClearPane@CPreviewMetadataInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x18001B040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_ClearPane(CPreviewMetadataInner **a1)
{
  if ( !*((_DWORD *)a1 + 8) )
    CPreviewMetadataInner::_ClearPaneAndSetDefaults(a1[1]);
}
