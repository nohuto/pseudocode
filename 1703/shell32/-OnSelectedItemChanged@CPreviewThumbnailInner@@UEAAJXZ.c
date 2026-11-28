/*
 * XREFs of ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180391FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000A880 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1803925D4 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::OnSelectedItemChanged(struct IUnknown **this)
{
  __int64 v2; // rcx
  struct CThumbnailControlHost *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    if ( !(unsigned int)IsReadingPaneVisible(*(this - 3))
      && (int)CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)(this - 29), &v4) >= 0 )
    {
      v2 = *((_QWORD *)v4 + 24);
      if ( v2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    }
  }
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)(this - 29), 1, 0);
}
