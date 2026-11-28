/*
 * XREFs of ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x1800AEE68
 * Callers:
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADA40 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::_CreateVisual(
        CDCompCustomPaintThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        char a4)
{
  _QWORD *v4; // rsi
  __int64 v6; // rcx
  __int64 result; // rax
  _QWORD *v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx

  v4 = (_QWORD *)((char *)this + 128);
  v6 = *((_QWORD *)this + 16);
  if ( v6 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  result = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v4);
  if ( (int)result >= 0 )
  {
    v11 = (_QWORD *)((char *)this + 576);
    v12 = a4 != 0 ? 1 : 3;
    v13 = *v11;
    if ( *v11 )
    {
      *v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    result = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD, _QWORD, __int64, int, _QWORD *))(*(_QWORD *)a2 + 64LL))(
               a2,
               (unsigned int)a3->cx,
               (unsigned int)a3->cy,
               87LL,
               v12,
               v11);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 120LL))(*v4, *v11);
  }
  return result;
}
