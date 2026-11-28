/*
 * XREFs of ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0
 * Callers:
 *     ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001D554 (-TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImm.c)
 * Callees:
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E49C (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 *     ?_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJ_N@Z @ 0x18001E5C0 (-_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJ_N@Z.c)
 *     ?_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ @ 0x18001E610 (-_ClearAnimationPassState@CAppTransitionManager@@AEAAXXZ.c)
 *     ?_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z @ 0x18001E690 (-_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z.c)
 *     ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EABC (-_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_ExcludeVisualType@CAppTransitionManager@@AEAAXW4TEMPORARY_APP_VISUAL_TYPE@@@Z @ 0x18001EC80 (-_ExcludeVisualType@CAppTransitionManager@@AEAAXW4TEMPORARY_APP_VISUAL_TYPE@@@Z.c)
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EE48 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@PEAU_GUID@@1@Z @ 0x18002111C (-s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@.c)
 *     ?s_GetImmediateStoryboardIDForAppArrangementAnimation@CAppTransitionManager@@CAKPEAUIAppLayoutOperation@@@Z @ 0x1800212E0 (-s_GetImmediateStoryboardIDForAppArrangementAnimation@CAppTransitionManager@@CAKPEAUIAppLayoutOp.c)
 *     ?IsApplicationTransitionAnimationEnabled@@YA_NXZ @ 0x18002133C (-IsApplicationTransitionAnimationEnabled@@YA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1802B8748 (-_ExcludeAllPresentedApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z @ 0x1802B8888 (-_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z.c)
 *     ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ @ 0x1802B8954 (-_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ.c)
 *     ?_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ @ 0x1802B8A70 (-_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAppTransitionManager::BeginAppTransitionAnimationRequest(
        CAppTransitionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  int v4; // r15d
  char *v8; // rcx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  char v12; // r14
  char v13; // r15
  unsigned int ImmediateStoryboardIDForAppArrangementAnimation; // ebx
  struct _GUID *v15; // r8
  CAppTransitionManager *v16; // rcx
  struct ITemporaryAppVisual **v17; // rdx
  CAppTransitionManager *v18; // rcx
  __int64 v20; // rdx
  CAppTransitionManager *v21; // rcx
  int v22; // [rsp+20h] [rbp-60h]
  struct IAppLayoutOperation *v23; // [rsp+30h] [rbp-50h] BYREF
  int v24; // [rsp+38h] [rbp-48h] BYREF
  char *v25; // [rsp+40h] [rbp-40h] BYREF
  int v26; // [rsp+48h] [rbp-38h]
  struct _GUID v27; // [rsp+50h] [rbp-30h] BYREF
  struct _GUID v28; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = (int)a4;
  if ( (!IsPPIEdition() || !CAppTransitionManager::_IsImmersiveShellIdle((CAppTransitionManager *)((char *)this - 64)))
    && IsApplicationTransitionAnimationEnabled() )
  {
    v8 = (char *)this + 32;
    if ( this == (CAppTransitionManager *)64 )
      v8 = 0LL;
    v25 = v8;
    v26 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v8);
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IAppLayoutOperation **))a2->QueryInterface)(
           a2,
           &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
           &v23);
    v10 = v9;
    if ( v9 < 0 )
    {
      v20 = 232LL;
    }
    else
    {
      v22 = v4;
      v9 = CAppTransitionManager::_BeginAnimationStage((char *)this - 64, 2LL, v23, a3);
      v10 = v9;
      if ( v9 < 0 )
      {
        v20 = 234LL;
      }
      else
      {
        if ( !*((_BYTE *)this + 194) )
          goto LABEL_30;
        v9 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, int *))(*(_QWORD *)v23 + 24LL))(v23, &v24);
        v10 = v9;
        if ( v9 >= 0 )
        {
          if ( v24 )
          {
            v11 = *((_DWORD *)this + 49);
            if ( v11 == 2 )
            {
              v12 = 1;
            }
            else
            {
              v12 = 0;
              if ( v11 != 3 )
              {
                v13 = 1;
                if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v23 + 80LL))(v23) & 0x200000) == 0 )
                  goto LABEL_13;
              }
            }
            v13 = 0;
LABEL_13:
            ImmediateStoryboardIDForAppArrangementAnimation = CAppTransitionManager::s_GetImmediateStoryboardIDForAppArrangementAnimation(v23);
            CAppTransitionManager::s_GetScenarioGUIDForAppArrangementAnimation(v23, &v27, &v28);
            if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v23 + 80LL))(v23) & 0x400000) == 0 )
            {
              v15 = &v27;
              if ( v12 )
                v15 = 0LL;
              v10 = CAppTransitionManager::_BeginDWMTransitionRequest(
                      (CAppTransitionManager *)((char *)this - 64),
                      ImmediateStoryboardIDForAppArrangementAnimation,
                      v15);
              if ( v10 < 0 )
                goto LABEL_34;
              if ( !v12 && !*((_BYTE *)this + 193) )
              {
                CAppTransitionManager::_TagDividerBitmap(v16, v23);
                CAppTransitionManager::_ExcludeVisualType((char *)this - 64, 7LL);
              }
              CAppTransitionManager::_ExcludeVisualType((char *)this - 64, 4LL);
              CAppTransitionManager::_ExcludeVisualType((char *)this - 64, 2LL);
              CAppTransitionManager::_TagApps((CAppTransitionManager *)((char *)this - 64), v23);
              if ( !v13 )
                goto LABEL_28;
              CAppTransitionManager::_EndDWMTransitionRequest((CAppTransitionManager *)((char *)this - 64), 0);
            }
            if ( !v13 )
            {
LABEL_28:
              if ( !v12 )
                DwmFlush();
              goto LABEL_30;
            }
            v10 = CAppTransitionManager::_BeginDWMTransitionRequest(
                    (CAppTransitionManager *)((char *)this - 64),
                    0x44u,
                    &v28);
            if ( v10 >= 0 )
            {
              if ( (*((_BYTE *)this + 200) & 4) != 0
                && (int)CAppTransitionManager::_FindPlaceModeVisual((CAppTransitionManager *)((char *)this - 64), v17) >= 0 )
              {
                CAppTransitionManager::_TagPlaceVisual((CAppTransitionManager *)((char *)this - 64));
                CAppTransitionManager::_ExcludeAllPresentedApps(v21, v23);
              }
              else
              {
                CAppTransitionManager::_TagDividerBitmap(v18, v23);
                CAppTransitionManager::_ExcludeVisualType((char *)this - 64, 7LL);
                CAppTransitionManager::_TagApps((CAppTransitionManager *)((char *)this - 64), v23);
              }
              if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v23 + 80LL))(v23) & 0x400000) != 0 )
                CAppTransitionManager::_EndDWMTransitionRequest((CAppTransitionManager *)((char *)this - 64), 1);
              goto LABEL_28;
            }
LABEL_34:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
            CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v25);
            return (unsigned int)v10;
          }
LABEL_30:
          if ( *((_DWORD *)this + 51) == 2 )
            CAppTransitionManager::_ClearAnimationPassState((CAppTransitionManager *)((char *)this - 64));
          v10 = -2147019873;
          if ( *((_DWORD *)this + 53) )
            v10 = 0;
          goto LABEL_34;
        }
        v20 = 239LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v9,
      v22);
    goto LABEL_34;
  }
  return 0LL;
}
