/*
 * XREFs of ?Release@?$CComPtr@UIFrameWorkItem@@@ATL@@QEAAXXZ @ 0x1801942E8
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180116450 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180118894 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 * Callees:
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x18011C5F0 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 */

CFrameWorkItem **__fastcall ATL::CComPtr<IFrameWorkItem>::Release(CFrameWorkItem **a1)
{
  CFrameWorkItem **result; // rax
  CFrameWorkItem *v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CFrameWorkItem::Release )
      return (CFrameWorkItem **)CFrameWorkItem::Release(v2);
    else
      return (CFrameWorkItem **)v3();
  }
  return result;
}
