/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180162FF8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180161660 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D3660 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1800D3660.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x1801179EC (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ??0CShellExperienceDispatcher@@QEAA@XZ @ 0x180119420 (--0CShellExperienceDispatcher@@QEAA@XZ.c)
 *     ??$CopyTo@UIUnknown@@@?$ComPtr@VCShellExperienceDispatcher@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x1801A4DBC (--$CopyTo@UIUnknown@@@-$ComPtr@VCShellExperienceDispatcher@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceDispatcher,IUnknown>(_QWORD *a1)
{
  CShellExperienceDispatcher *v2; // rbx
  CShellExperienceDispatcher *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  CShellExperienceDispatcher *v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CShellExperienceDispatcher *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CShellExperienceDispatcher::CShellExperienceDispatcher(v3);
    v7 = v2;
    v8 = 0LL;
    v5 = CShellExperienceDispatcher::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::ComPtr<CShellExperienceDispatcher>::CopyTo<IUnknown>(&v7, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      (__int64)v2,
      v4);
  return (unsigned int)v5;
}
