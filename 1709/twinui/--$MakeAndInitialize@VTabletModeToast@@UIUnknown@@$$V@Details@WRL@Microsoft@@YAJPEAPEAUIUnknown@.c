/*
 * XREFs of ??$MakeAndInitialize@VTabletModeToast@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18043BDE8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18043C6E0 (-CreateInstance@-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18043BD44 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UINotificationAc.c)
 *     ??0TabletModeToast@@QEAA@XZ @ 0x18043BF38 (--0TabletModeToast@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z @ 0x18043C6A8 (-Attach@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18043CA5C (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,IUnknown,>(IUnknown **result)
{
  TabletModeToast *v2; // rax
  unsigned int v3; // ebx
  TabletModeToast *v4; // rax
  Microsoft::WRL::ComPtr<TabletModeToast> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (TabletModeToast *)operator new(0x48uLL, &std::nothrow);
  if ( v2 )
  {
    TabletModeToast::TabletModeToast(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<TabletModeToast>::Attach(&object, v4);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>>(
           object.ptr_,
           &GUID_00000000_0000_0000_c000_000000000046,
           (void **)result);
    Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
