/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180075460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180073990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z @ 0x1800B80F0 (-Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x180184CAC (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorManager::SubscribeToServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r12
  char *v5; // rcx
  int v6; // ebx
  struct IImmersiveWindowMessageNotification *v7; // r8
  unsigned int *v8; // r9
  int (*v9)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v10; // eax
  struct IImmersiveShellHookNotification *v11; // r9
  int (*v12)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v13; // eax
  struct IImmersiveSystemModeNotification *v14; // rdx
  unsigned int *v15; // r8
  __int64 (__fastcall *v16)(CImmersiveMode *__hidden, struct IImmersiveSystemModeNotification *, unsigned int *); // rax
  int v17; // eax
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, struct IUnknown *); // rax
  RTL_SRWLOCK *v19; // rcx
  __int64 (__fastcall *v20)(RTL_SRWLOCK *, struct IUnknown *); // rax
  RTL_SRWLOCK *v21; // rcx
  unsigned int *v23; // [rsp+20h] [rbp-30h]
  char *v24; // [rsp+38h] [rbp-18h] BYREF
  int v25; // [rsp+40h] [rbp-10h]
  CImmersiveShellHookService *v26; // [rsp+90h] [rbp+40h] BYREF
  CImmersiveWindowMessageService *v27; // [rsp+98h] [rbp+48h] BYREF

  v4 = (char *)this - 72;
  if ( this == (CImmersiveMonitorManager *)72 )
    v5 = 0LL;
  else
    v5 = (char *)this + 64;
  v24 = v5;
  v25 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v5);
  AcquireSRWLockExclusive(&SRWLock);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v27);
  if ( v6 >= 0 )
  {
    v7 = (CImmersiveMonitorManager *)((char *)this + 32);
    if ( !v4 )
      v7 = 0LL;
    v8 = (unsigned int *)((char *)this + 140);
    v9 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v27 + 24LL);
    if ( v9 == CImmersiveWindowMessageService::Register )
      v10 = CImmersiveWindowMessageService::Register(v27, 0x1Au, v7, v8);
    else
      v10 = ((__int64 (__fastcall *)(CImmersiveWindowMessageService *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))v9)(
              v27,
              26LL,
              v7,
              v8);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v26);
      v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v26);
      if ( v6 >= 0 )
      {
        v11 = (CImmersiveMonitorManager *)((char *)this + 24);
        if ( !v4 )
          v11 = 0LL;
        v12 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_QWORD *)v26 + 24LL);
        v23 = (unsigned int *)((char *)this + 144);
        if ( v12 == CImmersiveShellHookService::Register )
          v13 = CImmersiveShellHookService::Register(v26, &qword_1806421B0, 1u, v11, v23);
        else
          v13 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *, unsigned int *))v12)(
                  v26,
                  &qword_1806421B0,
                  1LL,
                  v11,
                  v23);
        v6 = v13;
      }
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v26);
      if ( v6 >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
               a2,
               &IID_IImmersiveSystemMode,
               &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
               &v26);
        if ( v6 >= 0 )
        {
          v14 = (CImmersiveMonitorManager *)((char *)this + 40);
          if ( !v4 )
            v14 = 0LL;
          v15 = (unsigned int *)((char *)this + 148);
          v16 = *(__int64 (__fastcall **)(CImmersiveMode *__hidden, struct IImmersiveSystemModeNotification *, unsigned int *))(*(_QWORD *)v26 + 24LL);
          if ( v16 == CImmersiveMode::Register )
            v17 = CImmersiveMode::Register(v26, v14, v15);
          else
            v17 = v16(v26, v14, v15);
          v6 = v17;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        if ( v6 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
          v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &IID_IEdgeUiDeviceManager,
                 &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                 (char *)this + 160);
          if ( v6 == -2147467263 )
            v6 = 0;
          if ( v6 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
            v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &IID_IProjectionManager,
                   &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
                   (char *)this + 168);
            if ( v6 == -2147467263 )
              v6 = 0;
            if ( v6 >= 0 )
            {
              v18 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IUnknown *))(*((_QWORD *)this - 6) + 24LL);
              v19 = (RTL_SRWLOCK *)((char *)this - 48);
              if ( v18 == CWRLObjectWithGITSite::SetSite )
                CWRLObjectWithGITSite::SetSite(v19, a2);
              else
                v18(v19, a2);
              v6 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal((LPARAM)v4, 0);
              v20 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IUnknown *))(*((_QWORD *)this - 6) + 24LL);
              v21 = (RTL_SRWLOCK *)((char *)this - 48);
              if ( v20 == CWRLObjectWithGITSite::SetSite )
                CWRLObjectWithGITSite::SetSite(v21, 0LL);
              else
                v20(v21, 0LL);
              CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((char *)this + 232);
              *((_BYTE *)this + 264) = v6 >= 0;
            }
          }
        }
      }
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v24);
  return (unsigned int)v6;
}
