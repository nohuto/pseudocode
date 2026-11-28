/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x18016D224
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18016DC98 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x18016B658 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x1804822CC (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs **result,
        IShellItemArray **<args_0>)
{
  CProtocolActivatedEventArgs *v4; // rax
  int v5; // edi
  CSimpleTempAppVisual *v6; // rax
  IShellItemArray *v7; // rdx
  CProtocolActivatedEventArgs *ptr; // rbx
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CProtocolActivatedEventArgs *)operator new(0x158uLL, &std::nothrow);
  if ( v4 )
  {
    CProtocolActivatedEventArgs::CProtocolActivatedEventArgs(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v6);
    v7 = *<args_0>;
    ptr = object.ptr_;
    v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize(object.ptr_, v7);
    if ( v5 >= 0 )
      v5 = ptr->QueryInterface(ptr, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, (void **)result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
