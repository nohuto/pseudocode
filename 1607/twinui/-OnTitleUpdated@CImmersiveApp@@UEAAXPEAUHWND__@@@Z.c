/*
 * XREFs of ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z @ 0x18000E950
 * Callers:
 *     ?OnTitleUpdated@CAppViewManager@@UEAAJPEAUHWND__@@@Z @ 0x1800C2CF0 (-OnTitleUpdated@CAppViewManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FindWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJPEAUHWND__@@PEA_K@Z @ 0x18000EAA0 (-_FindWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJPEAUHWND__@@PEA_K@Z.c)
 *     ?UpdateTitle@CTaskWindow@@UEAAXXZ @ 0x18009A900 (-UpdateTitle@CTaskWindow@@UEAAXXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIImmersiveApplication@@U?$InterfaceList@UIImmersiveApplicationInternal@@U?$InterfaceList@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009CA10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18009CA10.c)
 *     ?SynchronizeWindowTitleAndButtons@CFrameApplicationPresentation@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800BB600 (-SynchronizeWindowTitleAndButtons@CFrameApplicationPresentation@@UEAAJPEAUIImmersiveApplication@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveApp::OnTitleUpdated(CImmersiveApp *this, HWND a2)
{
  CTaskWindow *v3; // rcx
  void (__fastcall *v4)(CTaskWindow *__hidden); // rax
  __int64 (__fastcall *v5)(char *, GUID *, struct IImmersiveApplication **); // rax
  char *v6; // rcx
  int v7; // eax
  CFrameApplicationPresentation *v8; // rcx
  __int64 (__fastcall *v9)(CFrameApplicationPresentation *__hidden, struct IImmersiveApplication *); // rax
  struct IImmersiveApplication *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( (int)CImmersiveApp::CImmersiveWindowCollection::_FindWindow(
              (CImmersiveApp *)((char *)this + 136),
              a2,
              (unsigned __int64 *)&v10) >= 0 )
  {
    v3 = *(CTaskWindow **)(*((_QWORD *)this + 33) + 8LL * (_QWORD)v10);
    v4 = *(void (__fastcall **)(CTaskWindow *__hidden))(*(_QWORD *)v3 + 136LL);
    if ( v4 == CTaskWindow::UpdateTitle )
      CTaskWindow::UpdateTitle(v3);
    else
      v4(v3);
  }
  v10 = 0LL;
  v5 = (__int64 (__fastcall *)(char *, GUID *, struct IImmersiveApplication **))**((_QWORD **)this - 10);
  v6 = (char *)this - 80;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface )
    v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           v6,
           &GUID_8b14e88b_5663_4caf_b196_c31479262831,
           &v10);
  else
    v7 = v5(v6, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v10);
  if ( v7 >= 0 )
  {
    v8 = (CFrameApplicationPresentation *)*((_QWORD *)this + 31);
    v9 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IImmersiveApplication *))(*(_QWORD *)v8 + 128LL);
    if ( v9 == CFrameApplicationPresentation::SynchronizeWindowTitleAndButtons )
      CFrameApplicationPresentation::SynchronizeWindowTitleAndButtons(v8, v10);
    else
      v9(v8, v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
