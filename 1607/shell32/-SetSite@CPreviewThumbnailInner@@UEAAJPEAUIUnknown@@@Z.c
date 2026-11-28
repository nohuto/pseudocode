/*
 * XREFs of ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x1801160C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180115E60 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewThumbnailInner::SetSite(CPreviewThumbnailInner *this, struct IUnknown *a2)
{
  int v2; // edi
  char *v6; // rdx
  int v7; // eax
  void *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( *((int *)this + 25) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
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
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    v6 = (char *)this + 40;
    if ( this == (CPreviewThumbnailInner *)200 )
      v6 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v6, (char *)this + 104);
    v8 = ppvOut;
    *((_DWORD *)this + 25) = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  LOBYTE(v2) = a2 != 0LL;
  return CPreviewThumbnailInner::_ConnectToView((IUnknown *)this - 25, v2);
}
