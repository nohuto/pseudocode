/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180187CF0
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180187DCC (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800A8630 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x180187E68 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSolidColorThumbnail::_CreateVisual(
        CSolidColorThumbnail *this,
        unsigned __int8 a2,
        const struct tagSIZE *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  struct IDCompositionVisual2 *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  v5 = CDCompAbstractThumbnail::_CreateColorVisual(this, a2, 255, &v8);
  if ( v5 >= 0 )
  {
    v5 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(*((_QWORD *)this + 57), v8);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 57);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, (char *)this + 128);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual2 *, _QWORD, _QWORD))(**((_QWORD **)this + 16)
                                                                                              + 128LL))(
               *((_QWORD *)this + 16),
               v8,
               0LL,
               0LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
