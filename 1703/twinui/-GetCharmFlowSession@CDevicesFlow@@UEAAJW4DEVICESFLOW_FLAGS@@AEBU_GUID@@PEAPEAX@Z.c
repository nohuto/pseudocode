/*
 * XREFs of ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4E00
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x1803F59C8 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??0ProjectCharmSession@@QEAA@XZ @ 0x1803F40D4 (--0ProjectCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall CDevicesFlow::GetCharmFlowSession(
        CDevicesFlow *this,
        int flags,
        const _GUID *riid,
        void **ppSession)
{
  unsigned __int64 *p_cchStringData; // rsi
  ProjectCharmSession *v7; // rax
  int v8; // edi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, unsigned __int64 *); // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, unsigned __int64 *); // rbx
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v12; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v13; // [rsp+68h] [rbp+20h] BYREF

  *ppSession = 0LL;
  if ( flags <= 0 )
    return (unsigned int)-2147418113;
  if ( flags <= 2 )
    return (unsigned int)-2147467263;
  if ( flags != 8 )
    return (unsigned int)-2147418113;
  p_cchStringData = &this->_spszDeviceId._cchStringData;
  if ( this->_spszDeviceId._cchStringData )
    return (unsigned int)(**(__int64 (__fastcall ***)(unsigned __int64, const _GUID *, void **))*p_cchStringData)(
                           *p_cchStringData,
                           riid,
                           ppSession);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spszDeviceId._cchStringData);
  *p_cchStringData = 0LL;
  v12.ptr_ = 0LL;
  v7 = (ProjectCharmSession *)operator new(0xC8uLL, &std::nothrow);
  v13.buffer_ = v7;
  if ( v7 )
  {
    ProjectCharmSession::ProjectCharmSession(v7);
    v10 = v9;
    v8 = (**v9)(v9, &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1, p_cchStringData);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *)))(*v10)[2])(v10);
    if ( v8 < 0 )
      return (unsigned int)v8;
    return (unsigned int)(**(__int64 (__fastcall ***)(unsigned __int64, const _GUID *, void **))*p_cchStringData)(
                           *p_cchStringData,
                           riid,
                           ppSession);
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v13);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v12);
  return (unsigned int)-2147024882;
}
