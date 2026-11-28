/*
 * XREFs of ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180503780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18003747C (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1800378BC (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x180037D50 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x180037E1C (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x18003BDB0 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sn.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x180042174 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x18004336C (-IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180102990 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18012D0F4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18012D0F4.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012D194 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ @ 0x180503150 (--1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ??1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ @ 0x18050317C (--1WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ @ 0x180503C80 (-StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ @ 0x180503D44 (-StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z @ 0x180504350 (-_EnsureWindowModel@CShellSnapComponent@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x180505A2C (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 */

__int64 __fastcall CShellSnapComponent::OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct tagPOINT a3,
        unsigned __int8 a4,
        unsigned int a5,
        unsigned int a6,
        struct tagRECT *lprc,
        struct tagRECT *a8)
{
  int v11; // eax
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // r9
  __int64 v17; // rdx
  struct IImmersiveSettingsCache *v18; // rdx
  RECT *v19; // rcx
  const struct _GUID *v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int RectForRegion; // eax
  __int64 v25; // rdx
  int v26; // r8d
  int v27; // eax
  __int64 v28; // rdx
  __int64 *v29; // rcx
  unsigned __int64 i; // rdi
  __int64 *v31; // rcx
  RECT *v32; // rax
  __int64 v33; // rcx
  struct IImmersiveMonitor *v35; // [rsp+40h] [rbp-C0h] BYREF
  void *v36; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  void *v41; // [rsp+70h] [rbp-90h] BYREF
  LPRECT lprcDst; // [rsp+78h] [rbp-88h]
  RECT rcSrc; // [rsp+80h] [rbp-80h] BYREF
  tagRECT v44; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v45[2]; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT v46; // [rsp+B0h] [rbp-50h] BYREF
  RECT v47; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v48[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v49; // [rsp+D4h] [rbp-2Ch] BYREF
  char v50; // [rsp+E4h] [rbp-1Ch] BYREF
  RECT v51[3]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v52[40]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v53[40]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+2F8h]

  v41 = (void *)a3;
  lprcDst = a8;
  SetRectEmpty(lprc);
  SetRectEmpty(a8);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v53,
    (__int64)"WindowArrangementMouseProcessingCritical");
  v53[0] = &CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::`vftable';
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *)v53);
  v12 = *((_QWORD *)this + 2);
  v35 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  v11 = (*(__int64 (__fastcall **)(unsigned __int64, void **, GUID *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v12 + 96LL))(
          v12,
          &v41,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &v35);
  LODWORD(v12) = v11;
  if ( v11 < 0 )
  {
    v13 = 492LL;
LABEL_9:
    v16 = (unsigned int)v11;
    goto LABEL_10;
  }
  v45[0] = 0LL;
  v45[1] = 0LL;
  v11 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(*(_QWORD *)v35 + 88LL))(v35, v45);
  LODWORD(v12) = v11;
  if ( v11 < 0 )
  {
    v13 = 495LL;
    goto LABEL_9;
  }
  v36 = v41;
  LOBYTE(v14) = ((a6 - 4) & 0xFFFFFFFB) == 0;
  v15 = SnapLayoutHelpers::DetermineSnapRegionFromPoint(&v36, v35, v14);
  if ( v15 )
  {
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v48);
    v11 = SnapLayoutHelpers::ComputeSnapTargetDataForRegion(v15, v17, v35, (__int64)v48);
    LODWORD(v12) = v11;
    if ( v11 < 0 )
    {
      v13 = 503LL;
      goto LABEL_9;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *)v53,
      0);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v52,
      (__int64)"WindowArrangementMouseProcessingRelaxed");
    v52[0] = &CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::`vftable';
    CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed *)v52);
    SnapLayoutHelpers::DetermineDefaultSnapRegionRect((__int64)&rcSrc, v15, (__int64)v45);
    v12 = 0LL;
    v19 = (RECT *)&v49;
    if ( ((a6 - 4) & 0xFFFFFFFB) != 0 )
      v19 = (RECT *)&v50;
    v47 = *v19;
    if ( !a2 )
      goto LABEL_45;
    if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(*((SnapLayoutHelpers **)this + 8), v18) )
    {
LABEL_44:
      v32 = (RECT *)SnapLayoutHelpers::ExtendIfTopAlignedQuadrant((__int64)&v44, a2, (__int128 *)&rcSrc.left);
      v33 = *((_QWORD *)this + 10);
      rcSrc = *v32;
      (*(void (__fastcall **)(__int64, struct IApplicationView *, _QWORD))(*(_QWORD *)v33 + 24LL))(
        v33,
        a2,
        2 - (unsigned int)(((a6 - 4) & 0xFFFFFFFB) == 0));
LABEL_45:
      CopyRect(lprc, &rcSrc);
      CopyRect(lprcDst, &v47);
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *)v52,
        0);
LABEL_46:
      CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::~WindowArrangementMouseProcessingRelaxed((CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed *)v52);
      goto LABEL_47;
    }
    v36 = 0LL;
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v36);
    v21 = CSnappedWindow::s_CreateInstance(v35, a2, v20, &v36);
    if ( v21 < 0 )
    {
      v22 = 519LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v21);
LABEL_43:
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v36);
      goto LABEL_44;
    }
    v21 = CShellSnapComponent::_EnsureWindowModel((CShellSnapComponent *)((char *)this - 88), a2);
    if ( v21 < 0 )
    {
      v22 = 520LL;
      goto LABEL_17;
    }
    v23 = *((_QWORD *)this + 4);
    pv = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    RectForRegion = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v23 + 24LL))(
                      v23,
                      v35,
                      1LL,
                      &pv);
    if ( RectForRegion >= 0 )
    {
      v26 = (a4 >> 1) & 1;
      v46 = 0LL;
      v44 = 0LL;
      if ( ((a6 - 4) & 0xFFFFFFFB) == 0 )
        LOBYTE(v26) = ((a4 & 2) != 0) | 2;
      memset(&v51[1], 0, 32);
      RectForRegion = SnapLayoutHelpers::GetRectForRegion(v15, (__int64 *)v36, v26, v35, (__int64)&pv, &v46, &v44, v51);
      if ( RectForRegion >= 0 )
      {
        v27 = CSnapComponentTelemetry::SendSnapFillTypeEvent((__int64)v51, v15, (CSnappedWindow *)v36);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x21E,
            (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v27);
        if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v46) )
        {
          v28 = 544LL;
        }
        else
        {
          if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v44) )
          {
            rcSrc = v46;
            v47 = v44;
LABEL_39:
            v31 = (__int64 *)pv;
            if ( pv )
            {
              if ( v38 )
              {
                do
                {
                  Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v31[v12]);
                  v31 = (__int64 *)pv;
                  ++v12;
                }
                while ( v12 < v38 );
              }
              CoTaskMemFree(v31);
              LODWORD(v12) = 0;
            }
            goto LABEL_43;
          }
          v28 = 545LL;
        }
        LODWORD(v12) = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)0x8000FFFFLL);
        v29 = (__int64 *)pv;
        if ( pv )
        {
          for ( i = 0LL; i < v38; ++i )
          {
            Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v29[i]);
            v29 = (__int64 *)pv;
          }
          CoTaskMemFree(v29);
          pv = 0LL;
        }
        v38 = 0LL;
        v40 = 0LL;
        Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v36);
        goto LABEL_46;
      }
      v25 = 539LL;
    }
    else
    {
      v25 = 523LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)RectForRegion);
    goto LABEL_39;
  }
  LODWORD(v12) = -2147418113;
  v13 = 500LL;
  v16 = 2147549183LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)v16);
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::~WindowArrangementMouseProcessingCritical((CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *)v53);
  return (unsigned int)v12;
}
