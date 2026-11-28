/*
 * XREFs of ?_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z @ 0x1800F5D20
 * Callers:
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x1800F5660 (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _lambda_b0bdc022d0ae932c59de30e719290cda_::operator() @ 0x18035BA74 (_lambda_b0bdc022d0ae932c59de30e719290cda_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTraySearchBoxVisibility@CEdgeUiManager@@UEAAJPEAH@Z @ 0x18006FC20 (-GetTraySearchBoxVisibility@CEdgeUiManager@@UEAAJPEAH@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::_IsTraySearchBoxVisible(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        bool *a3)
{
  __int64 *v5; // rdi
  int v6; // ebx
  int v7; // eax
  __int64 (__fastcall *v8)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  CImmersiveMonitorManager *v10; // rcx
  __int64 (__fastcall *v11)(CEdgeUiManager *, int *); // rax
  int TraySearchBoxVisibility; // eax
  CEdgeUiManager *v13; // rcx
  HRESULT Instance; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  CEdgeUiManager **ppv; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v21; // [rsp+70h] [rbp+30h] BYREF
  CImmersiveMonitorManager *v22; // [rsp+80h] [rbp+40h] BYREF
  CEdgeUiManager *v23; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0;
  v23 = 0LL;
  v5 = (__int64 *)((char *)this + 744);
  if ( *((_QWORD *)this + 93)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5),
        Instance = CoCreateInstance(
                     &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                     0LL,
                     0x404u,
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                     (LPVOID *)v5),
        v6 = Instance,
        Instance >= 0) )
  {
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95A,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)Instance,
      (int)ppv);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      (int)ppv);
    goto LABEL_11;
  }
  v22 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, CImmersiveMonitorManager **))(*(_QWORD *)*v5 + 24LL))(
         *v5,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &v22);
  v6 = v7;
  if ( v7 < 0 )
  {
    v16 = (unsigned int)v7;
    v17 = 2250LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v16,
      (int)ppv);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    goto LABEL_11;
  }
  v8 = *(__int64 (__fastcall **)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))(*(_QWORD *)v22 + 72LL);
  if ( v8 == CImmersiveMonitorManager::QueryService )
  {
    Service = CImmersiveMonitorManager::QueryService(
                (HDPA *)v22,
                a2,
                (const struct _GUID *)&SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                (IUnknown *)&v23);
  }
  else
  {
    ppv = &v23;
    Service = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, SID *, GUID *))v8)(
                v22,
                a2,
                &SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e);
  }
  v6 = Service;
  if ( Service < 0 )
  {
    v16 = (unsigned int)Service;
    v17 = 2251LL;
    goto LABEL_25;
  }
  v10 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(CImmersiveMonitorManager *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v6 = 0;
LABEL_11:
  if ( v6 < 0 )
  {
    v18 = 2261LL;
  }
  else
  {
    v11 = *(__int64 (__fastcall **)(CEdgeUiManager *, int *))(*(_QWORD *)v23 + 96LL);
    if ( v11 == CEdgeUiManager::GetTraySearchBoxVisibility )
      TraySearchBoxVisibility = CEdgeUiManager::GetTraySearchBoxVisibility(v23, &v21);
    else
      TraySearchBoxVisibility = v11(v23, &v21);
    v6 = TraySearchBoxVisibility;
    if ( TraySearchBoxVisibility >= 0 )
    {
      *a3 = v21 != 0;
      v6 = 0;
      goto LABEL_16;
    }
    v18 = 2264LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v6,
    (int)ppv);
LABEL_16:
  v13 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(CEdgeUiManager *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v6;
}
