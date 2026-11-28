/*
 * XREFs of ?CreateInstance@SttExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UISttExperienceManager@SttInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180043E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180043E20.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UISttExperienceManager@SttInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UISttExperienceManager@SttInternal@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180043F08 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$_ea_180043F08.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VSttExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z @ 0x1800CA154 (--$MakeAndInitialize@VSttExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceMa.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SttExperienceManagerFactory::CreateInstance(
        SttExperienceManagerFactory *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<SttExperienceManager> manager; // [rsp+48h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  if ( pUnkOuter )
    return 2147746064LL;
  manager.ptr_ = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SttExperienceManager,SttExperienceManager>(&manager.ptr_);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x338u,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v6);
  }
  else
  {
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           manager.ptr_,
           riid,
           ppvObject);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x339u,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v8);
  }
  if ( manager.ptr_ )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<SttInternal::ISttExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(manager.ptr_);
  return v7;
}
