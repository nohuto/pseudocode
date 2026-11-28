/*
 * XREFs of ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x180003450
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x180002E30 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x1800033C0 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailControlHost::SetMaxSize(
        CThumbnailControlHost *this,
        struct tagSIZE a2,
        struct IFrameWorkItem **a3)
{
  int v5; // edi
  unsigned __int64 v6; // rdx
  _DWORD *v8; // rax

  *a3 = 0LL;
  v5 = 1;
  if ( !*((_DWORD *)this + 54) )
  {
    v5 = CThumbnailControlHost::_EnsureItemThumbnail(this, *(_QWORD *)&a2, (__int64)a3);
    if ( v5 >= 0 )
    {
      if ( !*((_QWORD *)this + 25) )
      {
        v8 = DirectUI::HAllocAndZero((DirectUI *)0x18, v6);
        if ( v8 )
        {
          v8[2] = 1;
          *(_QWORD *)v8 = &CThumbnailControlCallback::`vftable';
        }
        *((_QWORD *)this + 25) = v8;
        if ( v8 )
          *((_QWORD *)v8 + 2) = this;
        else
          v5 = -2147024882;
      }
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct IFrameWorkItem **))(**((_QWORD **)this + 24)
                                                                                                 + 48LL))(
               *((_QWORD *)this + 24),
               (unsigned int)a2.cx,
               (unsigned int)a2.cy,
               *((_QWORD *)this + 25),
               a3);
        if ( v5 >= 0 )
          *((struct tagSIZE *)this + 26) = a2;
      }
    }
  }
  return (unsigned int)v5;
}
