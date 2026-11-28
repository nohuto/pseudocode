/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1801906AC
 * Callers:
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800A8630 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x180190754 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
        __int64 *a1,
        int a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v7; // rax
  int updated; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h]

  v12 = a3;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  v7 = *a1;
  v11 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int, __int64 *))(v7 + 64))(
              a1,
              1LL,
              1LL,
              87LL,
              a2,
              &v11);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v11, v12), updated < 0) )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = v11;
    v11 = 0LL;
  }
  *a4 = v9;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return (unsigned int)updated;
}
