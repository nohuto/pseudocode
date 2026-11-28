/*
 * XREFs of ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x18000B420
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18000B1B4 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailInner::SetSite(CPreviewThumbnailInner *this, struct IUnknown *a2)
{
  int v2; // edi
  int v6; // eax
  void *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( *((int *)this + 25) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 26));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 25) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           ((unsigned __int64)this + 40) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 200) >> 64),
           (char *)this + 104);
    v7 = ppvOut;
    *((_DWORD *)this + 25) = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  LOBYTE(v2) = a2 != 0LL;
  return CPreviewThumbnailInner::_ConnectToView((CPreviewThumbnailInner *)((char *)this - 200), v2);
}
