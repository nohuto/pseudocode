/*
 * XREFs of ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800A8630
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180187CF0 (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180346AA0 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1801906AC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ?InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z @ 0x180194170 (-InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateColorVisual(
        CDCompAbstractThumbnail *this,
        unsigned __int8 a2,
        char a3,
        struct IDCompositionVisual2 **a4)
{
  __int64 v5; // rbx
  struct tagRGBQUAD *v9; // rdx
  int SinglePixelSurfaceFrom; // ebx
  unsigned int v11; // r9d
  unsigned int v12; // ebx
  struct IDCompositionVisual2 *v13; // rax
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+30h] BYREF
  struct IDCompositionVisual2 *v17; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 57);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 **))(*(_QWORD *)v5 + 48LL))(
                             v5,
                             &v17);
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    v15[0] = 0LL;
    LOBYTE(v9) = a3;
    GDIHelpers::InitRGB((GDIHelpers *)&v16, v9, a2, v11);
    v12 = 1;
    if ( a3 == -1 )
      v12 = 3;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                               *((_QWORD *)this + 57),
                               v12,
                               v16,
                               v15);
    if ( SinglePixelSurfaceFrom >= 0 )
      SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v17 + 120LL))(
                                 v17,
                                 v15[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15);
    if ( SinglePixelSurfaceFrom >= 0 )
    {
      v13 = v17;
      v17 = 0LL;
      *a4 = v13;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  return (unsigned int)SinglePixelSurfaceFrom;
}
