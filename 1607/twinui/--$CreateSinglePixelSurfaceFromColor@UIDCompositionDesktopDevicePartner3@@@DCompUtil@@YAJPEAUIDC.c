/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevicePartner3@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18037AA54
 * Callers:
 *     ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x18037BCF0 (-UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x180190754 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevicePartner3>(
        __int64 a1,
        int a2,
        int a3,
        __int64 *a4)
{
  int updated; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+70h] [rbp+18h]

  v11 = a3;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  v10 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64 *))(*(_QWORD *)a1 + 64LL))(
              a1,
              1LL,
              1LL,
              87LL,
              a2,
              &v10);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v10, v11), updated < 0) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = v10;
    v10 = 0LL;
  }
  *a4 = v8;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return (unsigned int)updated;
}
