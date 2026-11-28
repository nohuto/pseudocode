/*
 * XREFs of ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x180360DD8
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18034A230 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180039470 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenWorkspaceExperienceManage.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800933C8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x180342194 (--$Start@$$V@HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344368 (--1HandlePenWorkspaceThumbnailBufferChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x180347244 (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::_HandlePenWorkspaceThumbnailBufferChange(NotesManager *this)
{
  __int64 v2; // rdx
  bool v3; // r8
  wchar_t *pszStringData; // rax
  int Instance; // eax
  unsigned int v6; // edi
  CSRWLock *psrwLock; // rbx
  HRESULT v8; // eax
  HRESULT WICBitmapFromThumbnailBuffer; // eax
  unsigned int v10; // edx
  HRESULT v11; // edx
  Microsoft::WRL::ComPtr<IInkWorkspaceHostedAppsManager> inkWorkspaceAppsManager; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShellServiceProvider; // [rsp+40h] [rbp-C8h] BYREF
  CAutoSRWSharedLock readLock; // [rsp+48h] [rbp-C0h] BYREF
  CSRWLock *traits; // [rsp+50h] [rbp-B8h] BYREF
  int v17; // [rsp+58h] [rbp-B0h]
  __int16 v18; // [rsp+5Ch] [rbp-ACh]
  __int64 v19; // [rsp+68h] [rbp-A0h]
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19 = -2LL;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements>::GetCachedFeatureEnabledState((bool)this);
  v17 = 0;
  LOBYTE(v18) = 3;
  LODWORD(traits) = 0;
  WORD2(traits) = v18;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements>::GetFeaturePropertyCache'::`2'::data,
    0x7D3882u,
    (const FEATURE_LOGGED_TRAITS *)&traits,
    1,
    wil_ReportingKind_DeviceUsage);
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::Start<>(
    (NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)&activity.m_callbackHolder,
    v2,
    v3);
  pszStringData = this->m_applicationName._pszStringData;
  if ( !pszStringData || !*pszStringData )
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x17EBu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    goto LABEL_23;
  }
  readLock._psrwLock = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&readLock);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&readLock._psrwLock);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    immersiveShellServiceProvider.ptr_ = 0LL;
    psrwLock = readLock._psrwLock;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShellServiceProvider);
    v8 = (*(__int64 (__fastcall **)(CSRWLock *, GUID *, GUID *, Microsoft::WRL::ComPtr<IServiceProvider> *))(psrwLock->m_SRWLock.Value + 24))(
           psrwLock,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c,
           &immersiveShellServiceProvider);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17F6u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShellServiceProvider);
      goto LABEL_21;
    }
    traits = &this->m_notesThumbnailLock;
    AcquireSRWLockShared(&this->m_notesThumbnailLock.m_SRWLock);
    if ( !this->m_notesPenWorkspaceThumbnailBuffer.m_buffer._obj )
    {
      v6 = 0;
      goto LABEL_18;
    }
    inkWorkspaceAppsManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inkWorkspaceAppsManager);
    WICBitmapFromThumbnailBuffer = anonymous_namespace_::GetWICBitmapFromThumbnailBuffer(
                                     &this->m_notesPenWorkspaceThumbnailBuffer,
                                     (IWICBitmap **)&inkWorkspaceAppsManager);
    v6 = WICBitmapFromThumbnailBuffer;
    if ( WICBitmapFromThumbnailBuffer >= 0 )
    {
      WICBitmapFromThumbnailBuffer = ((__int64 (__fastcall *)(IServiceProvider *, wchar_t *, IInkWorkspaceHostedAppsManager *))immersiveShellServiceProvider.ptr_->QueryService)(
                                       immersiveShellServiceProvider.ptr_,
                                       this->m_applicationName._pszStringData,
                                       inkWorkspaceAppsManager.ptr_);
      v6 = WICBitmapFromThumbnailBuffer;
      if ( WICBitmapFromThumbnailBuffer >= 0 )
      {
        wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v11);
        v6 = 0;
        goto LABEL_17;
      }
      v10 = 6142;
    }
    else
    {
      v10 = 6141;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      WICBitmapFromThumbnailBuffer);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inkWorkspaceAppsManager);
LABEL_18:
    if ( this != (NotesManager *)-520LL )
      ReleaseSRWLockShared(&this->m_notesThumbnailLock.m_SRWLock);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x17F2u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    Instance);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&readLock);
LABEL_23:
  NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange::~HandlePenWorkspaceThumbnailBufferChange((NotesManagerTraceLogging::HandlePenWorkspaceThumbnailBufferChange *)&activity.m_callbackHolder);
  return v6;
}
