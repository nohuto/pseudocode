/*
 * XREFs of ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x180119698
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180119650 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x18042597C (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x1800B50B0 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetSelectedCount(IUnknown **this, unsigned int *a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(CDefView *, char, int *); // rax
  int v5; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CDefView *, char, int *))(*(_QWORD *)ppvOut + 56LL);
    if ( v4 == CDefView::ItemCount )
      v5 = CDefView::ItemCount((CDefView *)ppvOut, 1, &v8);
    else
      v5 = v4((CDefView *)ppvOut, -2147483647, &v8);
    v3 = v5;
    if ( v5 >= 0 )
      *a2 = v8;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
