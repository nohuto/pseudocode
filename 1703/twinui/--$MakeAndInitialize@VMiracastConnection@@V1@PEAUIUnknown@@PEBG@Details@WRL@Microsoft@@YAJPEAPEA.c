/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x1803F71D8
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1803F9230 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection.c)
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x1803F9960 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0MiracastConnection@@QEAA@XZ @ 0x1803F753C (--0MiracastConnection@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z @ 0x1803F8DF4 (-RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
        MiracastConnection **ppvObject,
        IUnknown **arg1,
        const wchar_t **arg2)
{
  MiracastConnection *v6; // rax
  int v7; // edi
  CSimpleTempAppVisual *v8; // rax
  const wchar_t *v9; // r8
  MiracastConnection *ptr; // rbx
  Microsoft::WRL::ComPtr<MiracastConnection> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (MiracastConnection *)operator new(0xB0uLL, &std::nothrow);
  if ( v6 )
  {
    MiracastConnection::MiracastConnection(v6);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v8);
    v9 = *arg2;
    ptr = object.ptr_;
    v7 = MiracastConnection::RuntimeClassInitialize(object.ptr_, *arg1, v9);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v7 = 0;
      *ppvObject = ptr;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v7;
}
