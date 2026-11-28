/*
 * XREFs of ??R?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x18047B034
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18047C2C0 (-Run@-$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@?$EventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_3210038b326a6182a60cf0dabe996be2_@@@Z @ 0x1800B3FFC (--$DoInvoke@V_lambda_3210038b326a6182a60cf0dabe996be2_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?GetMarshaledInterface@?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA?AVCMarshaledInterface@@XZ @ 0x18047639C (-GetMarshaledInterface@-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA-AVCMarshaledInterface@@X.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::operator()(
        __int64 a1,
        __int64 a2)
{
  SizeConversionViewInfo **MarshaledInterface; // rbx
  volatile int *v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF
  void *v8; // [rsp+60h] [rbp+20h] BYREF
  SizeConversionViewInfo *v9; // [rsp+70h] [rbp+30h] BYREF

  v8 = 0LL;
  MarshaledInterface = (SizeConversionViewInfo **)CSmuggledObject<CFileSavePickerUIBase>::GetMarshaledInterface(
                                                    (struct AgileGitPtr *)a1,
                                                    (AgileGitPtr *)&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  LOBYTE(MarshaledInterface) = (int)CMarshaledInterface::_Unmarshal(
                                      MarshaledInterface,
                                      &GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284,
                                      &v8,
                                      0) >= 0;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v9);
  if ( (_BYTE)MarshaledInterface )
  {
    v5 = (volatile int *)(*(_QWORD *)(a1 + 8) + *(int *)(a1 + 16));
    *(_QWORD *)&v7 = v8;
    *((_QWORD *)&v7 + 1) = a2;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_3210038b326a6182a60cf0dabe996be2_>(
      v5,
      &v7);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
