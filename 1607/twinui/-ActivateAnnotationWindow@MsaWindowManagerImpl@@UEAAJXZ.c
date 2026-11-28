/*
 * XREFs of ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D73D0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ECC8 (--$Start@$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041EFA4 (--1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18041F148 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 *     ?MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z @ 0x18041FB04 (-MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z.c)
 *     ?_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ @ 0x1804218E8 (-_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?push_back@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAEBUViewMonitorInfoAuto@@@Z @ 0x180422CEC (-push_back@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MsaWindowManagerImpl::ActivateAnnotationWindow(MsaWindowManagerImpl *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edi
  CEnumerableObjectCollection *v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  CEnumerableObjectCollection *v13; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+50h] [rbp-B8h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v17[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h]
  _BYTE v19[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v18 = -2LL;
  MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::Start<>((MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *)v19);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v15);
  MsaWindowManagerImpl::_CleanAndRemoveAllViews((MsaWindowManagerImpl *)((char *)this - 96));
  v13 = 0LL;
  v2 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  v3 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v2 + 112LL))(v2, &v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 264LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_21;
  }
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 268LL;
    goto LABEL_5;
  }
  MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::MonitorTopology(
    (MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *)v19,
    v11[0]);
  v6 = 0;
  if ( v11[0] )
  {
    while ( 1 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      v12 = 0LL;
      v7 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v8 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v12);
      v4 = v8;
      if ( v8 < 0 )
        break;
      v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v17);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 283LL;
        goto LABEL_19;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v14);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 286LL;
        goto LABEL_19;
      }
      if ( v14 )
      {
        v8 = MsaWindowManagerImpl::_ActivateWindow((MsaWindowManagerImpl *)((char *)this - 96));
        v4 = v8;
        if ( v8 < 0 )
        {
          v9 = 291LL;
          goto LABEL_19;
        }
        std::vector<ViewMonitorInfoAuto>::push_back((char *)this + 120, &v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v16);
      if ( ++v6 >= v11[0] )
        goto LABEL_20;
    }
    v9 = 282LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v16);
  }
  else
  {
LABEL_20:
    *((_DWORD *)this + 36) = 1;
    wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v19);
    v4 = 0;
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::~ActivateAnnotationWindowActivity((MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *)v19);
  return v4;
}
