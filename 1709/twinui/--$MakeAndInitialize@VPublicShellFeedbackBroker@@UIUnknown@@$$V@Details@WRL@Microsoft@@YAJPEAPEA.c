/*
 * XREFs of ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18026DFD4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18026E120 (-CreateInstance@-$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18026DCD8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp.c)
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x18026E03C (--0PublicShellFeedbackBroker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubAppInfo@@UIStepsRecording@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026EE30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFe_ea_18026EE30.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PublicShellFeedbackBroker,IUnknown,>(IUnknown **result)
{
  PublicShellFeedbackBroker *v2; // rax
  unsigned int v3; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::FtmBase> *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::FtmBase> *v5; // rdi

  *result = 0LL;
  v2 = (PublicShellFeedbackBroker *)operator new(0x48uLL, &std::nothrow);
  if ( v2 )
  {
    PublicShellFeedbackBroker::PublicShellFeedbackBroker(v2);
    v5 = v4;
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::FtmBase>>(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           (void **)result);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubAppInfo,IStepsRecording,Microsoft::WRL::FtmBase>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
