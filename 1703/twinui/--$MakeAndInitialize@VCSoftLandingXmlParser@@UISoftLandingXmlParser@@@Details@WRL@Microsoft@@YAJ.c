/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x180434F0C
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180437840 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutoma.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18043ED8C (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser>(
        ISoftLandingXmlParser **ppvObject)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx
  unsigned int v5; // edi

  *ppvObject = 0LL;
  v2 = operator new(0x10uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v2 = Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    *(_QWORD *)v2 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingXmlParser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v2[3] = 1;
    if ( v4 )
      v4->IncrementObjectCount(v4);
    *(_QWORD *)v3 = CSoftLandingXmlParser::`vftable';
    v5 = ((__int64 (__fastcall *)(_DWORD *, GUID *, ISoftLandingXmlParser **))CSoftLandingXmlParser::`vftable'[0])(
           v3,
           &GUID_ba1bf9ec_cee4_4b16_928d_d9424dff3350,
           ppvObject);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
