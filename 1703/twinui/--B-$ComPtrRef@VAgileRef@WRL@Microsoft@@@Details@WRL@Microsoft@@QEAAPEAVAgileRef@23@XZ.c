/*
 * XREFs of ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x1800CBE74
 * Callers:
 *     ??$CreateAgileHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x18001F2B8 (--$CreateAgileHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Micros.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x18004806C (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::AgileRef *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *this)
{
  Microsoft::WRL::AgileRef *ptr; // rdx
  ICallingProcessInfo *v3; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v5; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // [rsp+38h] [rbp+10h] BYREF

  ptr = this->ptr_;
  v6.ptr_ = 0LL;
  v3 = (ICallingProcessInfo *)ptr->ptr_;
  ptr->ptr_ = 0LL;
  v5.ptr_ = v3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  return this->ptr_;
}
