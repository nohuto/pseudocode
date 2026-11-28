/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A9E60
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180135A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFileUpdateManage.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180135A80 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_180135A80.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBDA@EAAKXZ @ 0x180135A90 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_180135A90.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBDI@EAAKXZ @ 0x180135AA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_180135AA0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180135AB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_180135AB0.c)
 *     ??$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdateManager@@@12@XZ @ 0x1803A54E8 (--$Make@VCCachedFileUpdateManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCachedFileUpdateManag.c)
 *     ??1?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A6820 (--1-$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator() @ 0x1803A6D78 (_lambda_a4e116048591eb4bf1c48ebc3241e8c5_--operator().c)
 *     ?Release@CCachedFileUpdateManager@@UEAAKXZ @ 0x1803A9EE0 (-Release@CCachedFileUpdateManager@@UEAAKXZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *this)
{
  volatile signed __int64 *v1; // r10
  signed __int64 v2; // rax
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = (volatile signed __int64 *)&this[-1].gap150;
  v2 = (signed __int64)this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>,1,0>::Windows::Storage::Pickers::ICachedFileUpdateManager::IInspectable::IUnknown::__vftable;
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v2 - 1;
    v4 = v2;
    v2 = _InterlockedCompareExchange64(v1 + 43, v2 - 1, v2);
    if ( v4 == v2 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)(2 * v2 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v1 )
      (**(void (__fastcall ***)(char *, __int64))v1)((char *)v1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
