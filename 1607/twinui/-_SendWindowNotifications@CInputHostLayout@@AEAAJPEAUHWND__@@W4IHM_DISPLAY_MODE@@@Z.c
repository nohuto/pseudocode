/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803D9F30
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x1803D9770 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V-$CAut.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180010A8C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x180029020 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18031C610 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803D92DC (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUHWND__@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1803D9798 (-_BroadcastNotificationToInternalListeners@CInputHostLayout@@AEAAJW4IHM_NOTIFICATION_TYPE@@PEAUH.c)
 *     Template_dpdddd @ 0x1803DA540 (Template_dpdddd.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // r12
  RTL_SRWLOCK *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // edi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 left; // r12
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // r8
  int v22; // [rsp+40h] [rbp-79h]
  unsigned __int64 v23; // [rsp+48h] [rbp-71h] BYREF
  __int64 v24; // [rsp+50h] [rbp-69h] BYREF
  __int64 v25; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-59h]
  __int64 v27; // [rsp+68h] [rbp-51h]
  __int64 v28; // [rsp+70h] [rbp-49h]
  __int64 v29; // [rsp+78h] [rbp-41h] BYREF
  RTL_SRWLOCK *v30; // [rsp+80h] [rbp-39h] BYREF
  RTL_SRWLOCK *v31; // [rsp+88h] [rbp-31h] BYREF
  HANDLE Parameter[3]; // [rsp+90h] [rbp-29h] BYREF
  int v33; // [rsp+A8h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+ACh] [rbp-Dh] BYREF
  unsigned int v35; // [rsp+BCh] [rbp+3h]
  tagRECT v36; // [rsp+C0h] [rbp+7h] BYREF

  v3 = a1 + 28;
  v31 = a1 + 28;
  AcquireSRWLockExclusive(a1 + 28);
  v7 = a1 + 29;
  v25 = a2;
  v8 = 0LL;
  v30 = a1 + 29;
  v24 = 0LL;
  v29 = 0LL;
  v22 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
          &a1[29].Ptr,
          &v25,
          v9,
          &v23);
  v10 = v22;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( v22 >= 0 )
  {
    v10 = -2147316575;
    v22 = -2147316575;
    if ( (PVOID)v23 < a1[30].Ptr )
    {
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
        &v29,
        (__int64 *)v7->Ptr + v23);
      v8 = v29;
      v10 = 0;
      v22 = 0;
    }
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      v22 = v10;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
    goto LABEL_39;
  v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
  CRPCTimeout::CRPCTimeout(Parameter, v26);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v11 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v25);
  v24 = 0LL;
  LODWORD(v27) = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v12 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v24);
  v23 = 0LL;
  LODWORD(v28) = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v36.left = CoreQueryWindowService(
               a2,
               &SID_ApplicationFrameInputPaneEventHandler,
               &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
               &v23);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  v33 = 0;
  v35 = 2;
  SetRectEmpty(&rc);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v33) < 0 )
    goto LABEL_34;
  v27 = (int)v27;
  v13 = (int)v27;
  v28 = (int)v28;
  v14 = (int)v28;
  left = v36.left;
  do
  {
    CInputHostLayout::_BroadcastNotificationToInternalListeners(a1, v33, a2, &rc, v35);
    if ( v33 == 1 )
    {
      CBaseRPCTimeout::Arm(Parameter, v26);
      if ( v13 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_dpdddd(
              v18,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              1,
              a2,
              rc.left,
              rc.top,
              rc.right,
              rc.bottom);
          if ( left < 0 )
          {
            SetRectEmpty(&v36);
            (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v24 + 24LL))(
              v24,
              &rc,
              &v36,
              &v36,
              &v36,
              a3);
          }
          else
          {
            (*(void (__fastcall **)(unsigned __int64, __int64, tagRECT *, _QWORD))(*(_QWORD *)v23 + 32LL))(
              v23,
              a2,
              &rc,
              a3);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_dpdddd(
              v19,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              1,
              a2,
              rc.left,
              rc.top,
              rc.right,
              rc.bottom);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, tagRECT *, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, &rc, a3);
      }
    }
    else
    {
      if ( v33 != 2 )
        continue;
      CBaseRPCTimeout::Arm(Parameter, v26);
      if ( v13 < 0 )
      {
        if ( v14 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_dpdddd(v16, (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start, 2, a2, 0, 0, 0, 0);
          if ( left < 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 32LL))(v24, a3);
          else
            (*(void (__fastcall **)(unsigned __int64, __int64, _QWORD))(*(_QWORD *)v23 + 40LL))(v23, a2, a3);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_dpdddd(v17, (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop, 2, a2, 0, 0, 0, 0);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 32LL))(v25, a3);
      }
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v33) >= 0 );
  v10 = v22;
  v7 = v30;
  v3 = v31;
LABEL_34:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
  {
    *(_QWORD *)&v36.left = 0LL;
    v31 = (RTL_SRWLOCK *)a2;
    v10 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
            v7,
            &v31,
            v20,
            &v30);
    if ( v10 >= 0 )
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IDCompThumbnail>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDCompThumbnail>>>::RemoveAt(
              v7,
              (unsigned __int64)v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36.left);
  }
  ReleaseSRWLockExclusive(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return (unsigned int)v10;
}
