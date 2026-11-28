/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801678A0
 * Callers:
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180168C54 (-_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArg.c)
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180169400 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180045F70 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x18004620C (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(
        Windows::UI::Core::ICoreWindowFactory **result)
{
  CImmersiveWindowFactory *v2; // rax
  unsigned int v3; // edi
  CAppLayoutItem *v4; // rax
  CImmersiveWindowFactory *ptr; // rbx
  __int64 (__fastcall *Release)(CImmersiveWindowFactory *); // rax
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xD8uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v4);
    ptr = object.ptr_;
    v3 = object.ptr_->QueryInterface(object.ptr_, &GUID_cd292360_2763_4085_8a9f_74b224a29175, (void **)result);
    Release = (__int64 (__fastcall *)(CImmersiveWindowFactory *))ptr->Release;
    if ( Release == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(ptr);
    else
      Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
