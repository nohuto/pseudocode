/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x180195F34
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18019694C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x180194364 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x1804B88CC (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppvObject,
        IShellItemArray **arg1)
{
  CProtocolActivatedEventArgs *v4; // rax
  int v5; // edi
  CSimpleTempAppVisual *v6; // rax
  IShellItemArray *v7; // rdx
  CProtocolActivatedEventArgs *ptr; // rbx
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CProtocolActivatedEventArgs *)operator new(0x128uLL, &std::nothrow);
  if ( v4 )
  {
    CProtocolActivatedEventArgs::CProtocolActivatedEventArgs(v4);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v6);
    v7 = *arg1;
    ptr = object.ptr_;
    v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize(object.ptr_, v7);
    if ( v5 >= 0 )
      v5 = ptr->QueryInterface(ptr, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, (void **)ppvObject);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v5;
}
