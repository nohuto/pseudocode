/*
 * XREFs of ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x180053BA0
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CA490 (--$MakeAndInitialize@VCShellExperienceManagerFactory@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?Release@CShellExperienceManagerFactory@@W7EAAKXZ @ 0x18012FA80 (-Release@CShellExperienceManagerFactory@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceManagerFactory@@WCI@EAAKXZ @ 0x18012FA90 (-Release@CShellExperienceManagerFactory@@WCI@EAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18012FAA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18012FAA0.c)
 *     ?Release@CShellExperienceManagerFactory@@WFI@EAAKXZ @ 0x18012FAB0 (-Release@CShellExperienceManagerFactory@@WFI@EAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WGA@EAAKXZ @ 0x18012FAC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18012FAC0.c)
 *     ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180189F2C (--1-$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceManagerFactory::Release(CShellExperienceManagerFactory *this)
{
  signed __int64 rawValue; // rax
  CShellExperienceManagerFactory *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  rawValue = this->refCount_.rawValue;
  v2 = this;
  while ( rawValue >= 0 )
  {
    if ( (_DWORD)rawValue == 0x7FFFFFFF )
      return 2147483646;
    v3 = rawValue - 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue - 1, rawValue);
    if ( v4 == rawValue )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)(2 * rawValue + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1> *, __int64))v2->~CImmersiveShellComponent)(
        &v2->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
