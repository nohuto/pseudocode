/*
 * XREFs of ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x180115DA0
 * Callers:
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x18001B930 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x180116084 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180118E40 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x1800B50B0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetSelectedCount(CPreviewMetadataInner *this, unsigned int *a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // ebx
  __int64 (__fastcall *v5)(CDefView *, char, int *); // rax
  int v6; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 26);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(v2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v4 >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CDefView *, char, int *))(*(_QWORD *)ppvOut + 56LL);
    if ( v5 == CDefView::ItemCount )
      v6 = CDefView::ItemCount((CDefView *)ppvOut, 1, &v9);
    else
      v6 = v5((CDefView *)ppvOut, -2147483647, &v9);
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( v9 < 0 )
      {
        *a2 = -1;
        v4 = -2147024362;
      }
      else
      {
        *a2 = v9;
        v4 = 0;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
