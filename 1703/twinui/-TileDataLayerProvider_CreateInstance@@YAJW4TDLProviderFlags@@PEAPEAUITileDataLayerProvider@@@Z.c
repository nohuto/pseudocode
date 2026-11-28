/*
 * XREFs of ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1804CFDA8
 * Callers:
 *     ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x18036D0F0 (-GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@@PEAPEAUIApplicationResolver@@@Z @ 0x18036F7B4 (-CreateAppResolvers@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIVisualElementEnumerator@.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x18044C720 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x1804CE820 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall TileDataLayerProvider_CreateInstance(TDLProviderFlags provider, ITileDataLayerProvider **flags)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  HRESULT v5; // edi
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  ITileDataLayerProvider *ptr; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITileDataLayerProvider> localProvider; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v11; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> v12; // [rsp+58h] [rbp+20h] BYREF

  *flags = 0LL;
  localProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&localProvider);
  localProvider.ptr_ = 0LL;
  v12.ptr_ = 0LL;
  v3 = operator new(0x38uLL, &std::nothrow);
  v11.buffer_ = v3;
  v4 = v3;
  if ( v3 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v3[3] = 1;
    *(_QWORD *)v3 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileDataLayerProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v6 )
      v6->IncrementObjectCount(v6);
    *(_QWORD *)v4 = OneCoreDataHelpers::TileDataLayerProvider::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    v4[12] = 0;
    v4[12] = 0;
    v5 = ((__int64 (__fastcall *)(_DWORD *, GUID *, Microsoft::WRL::ComPtr<ITileDataLayerProvider> *))OneCoreDataHelpers::TileDataLayerProvider::`vftable'[0])(
           v4,
           &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb,
           &localProvider);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v5 >= 0 )
    {
      ptr = localProvider.ptr_;
      localProvider.ptr_ = 0LL;
      v5 = 0;
      *flags = ptr;
      goto LABEL_8;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v11);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v12);
    v5 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x147u,
    "onecoreuap\\shell\\onecoretdlhelpers\\onecoredatahelpers.cpp",
    v5);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&localProvider);
  return (unsigned int)v5;
}
