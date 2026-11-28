/*
 * XREFs of ?_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z @ 0x1800F5EA0
 * Callers:
 *     ?GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800F6250 (-GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     _lambda_b0bdc022d0ae932c59de30e719290cda_::operator() @ 0x18035BA74 (_lambda_b0bdc022d0ae932c59de30e719290cda_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70 (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::_GetEdgeUIManager(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        IUnknown *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  __int64 (__fastcall *v10)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CImmersiveMonitorManager *v17; // [rsp+60h] [rbp+18h] BYREF

  a3->__vftable = 0LL;
  v6 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v15);
    return v7;
  }
  v17 = 0LL;
  v8 = *((_QWORD *)this + 93);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  v9 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, CImmersiveMonitorManager **))(*(_QWORD *)v8 + 24LL))(
         v8,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &v17);
  v7 = v9;
  if ( v9 < 0 )
  {
    v13 = (unsigned int)v9;
    v14 = 2250LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v13,
      v15);
    goto LABEL_7;
  }
  v10 = *(__int64 (__fastcall **)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))(*(_QWORD *)v17 + 72LL);
  v15 = (int)a3;
  if ( v10 == CImmersiveMonitorManager::QueryService )
    Service = CImmersiveMonitorManager::QueryService(
                (HDPA *)v17,
                a2,
                (const struct _GUID *)&SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                a3);
  else
    Service = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, SID *, GUID *))v10)(
                v17,
                a2,
                &SID_EdgeUi,
                &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e);
  v7 = Service;
  if ( Service < 0 )
  {
    v13 = (unsigned int)Service;
    v14 = 2251LL;
    goto LABEL_13;
  }
  v7 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  return v7;
}
