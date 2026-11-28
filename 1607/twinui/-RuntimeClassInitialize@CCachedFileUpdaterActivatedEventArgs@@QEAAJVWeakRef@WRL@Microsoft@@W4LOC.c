/*
 * XREFs of ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x180469DA4
 * Callers:
 *     ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18045F860 (--$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Micro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18045F4F8 (--$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@D.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterInternal@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804696C0 (-Release@-$RuntimeClass@U-$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Win_ea_1804696C0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::RuntimeClassInitialize(
        __int64 a1,
        const struct AgileGitPtr *a2,
        unsigned int a3)
{
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  v11[1] = -2LL;
  v5 = Microsoft::WRL::Details::Make<CCachedFileUpdaterUI,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &>(
         &v13,
         a2,
         &v12);
  v7 = *v5;
  v11[0] = *v5;
  *v5 = 0LL;
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v8,
      v6);
  }
  if ( v7 )
    v9 = CMarshaledInterface::Marshal((__int64 *)(a1 + 168), (__int64)&GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, v7, 2);
  else
    v9 = -2147024882;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)a2);
  return v9;
}
