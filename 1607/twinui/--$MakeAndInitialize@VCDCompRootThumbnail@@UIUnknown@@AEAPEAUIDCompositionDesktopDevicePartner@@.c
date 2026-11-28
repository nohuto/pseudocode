/*
 * XREFs of ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAPEAUIDCompositionDesktopDevicePartner@@AEAPEAUIDCompositionTarget@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x18018D398
 * Callers:
 *     ?CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x18018D2F4 (-CRootThumbnail_CreateInstance@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarge.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5FD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6040 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompThumbnailBase@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ??0CDCompRootThumbnail@@QEAA@XZ @ 0x18018D4C4 (--0CDCompRootThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompRootThumbnail@@QEAAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x18018D520 (-RuntimeClassInitialize@CDCompRootThumbnail@@QEAAJPEAUIDCompositionDesktopDevicePartner@@PEAUIDC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompRootThumbnail,IUnknown,IDCompositionDesktopDevicePartner * &,IDCompositionTarget * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  CDCompRootThumbnail *v6; // rbx
  CDCompRootThumbnail *v9; // rax
  volatile int *v10; // rdx
  int v11; // edi
  __int64 (__fastcall *v12)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  __int64 (__fastcall *v14)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v6 = 0LL;
  v9 = (CDCompRootThumbnail *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v6 = CDCompRootThumbnail::CDCompRootThumbnail(v9);
    v11 = CDCompRootThumbnail::RuntimeClassInitialize(v6, *a2, *a3, *a4);
    if ( v11 >= 0 )
    {
      v12 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v6;
      if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v6,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      a1);
      else
        Interface = v12((__int64)v6, &GUID_00000000_0000_0000_c000_000000000046, a1);
      v11 = Interface;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v6,
        v10);
    else
      ((void (__fastcall *)(CDCompRootThumbnail *))v14)(v6);
  }
  return (unsigned int)v11;
}
