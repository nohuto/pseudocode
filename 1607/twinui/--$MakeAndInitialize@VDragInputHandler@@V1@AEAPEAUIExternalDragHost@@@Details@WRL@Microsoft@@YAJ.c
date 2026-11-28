/*
 * XREFs of ??$MakeAndInitialize@VDragInputHandler@@V1@AEAPEAUIExternalDragHost@@@Details@WRL@Microsoft@@YAJPEAPEAVDragInputHandler@@AEAPEAUIExternalDragHost@@@Z @ 0x1804364F4
 * Callers:
 *     ?DragInputHandler_CreateInstance@@YAJPEAUIExternalDragHost@@AEBU_GUID@@PEAPEAX@Z @ 0x180436670 (-DragInputHandler_CreateInstance@@YAJPEAUIExternalDragHost@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C79E8 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804257FC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 *     ??0DragInputHandler@@QEAA@XZ @ 0x18043659C (--0DragInputHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DragInputHandler@@QEAAJPEAUIExternalDragHost@@@Z @ 0x1804367B8 (-RuntimeClassInitialize@DragInputHandler@@QEAAJPEAUIExternalDragHost@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DragInputHandler,DragInputHandler,IExternalDragHost * &>(
        __int64 *a1,
        struct IExternalDragHost **a2)
{
  void *v4; // rax
  int v5; // edi
  volatile int *v6; // rax
  struct IExternalDragHost *v7; // rdx
  __int64 v8; // rbx
  volatile int *v9; // rdx
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  volatile int *v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( v4 )
  {
    v6 = (volatile int *)DragInputHandler::DragInputHandler((DragInputHandler *)v4);
    v7 = *a2;
    v11 = 0LL;
    v8 = (__int64)v6;
    v12 = v6;
    v5 = DragInputHandler::RuntimeClassInitialize((DragInputHandler *)v6, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          v8,
          v9);
      *a1 = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease(&v12);
  return (unsigned int)v5;
}
