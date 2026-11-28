/*
 * XREFs of ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x1800F5FE4
 * Callers:
 *     ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18004D264 (-GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUt.c)
 *     ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18004DEEC (-ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x1800F4A54 (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x18006FC90 (-GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18006FCB0 (-GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::GetMonitorInformation(
        CCortanaExperienceManager *this,
        HMONITOR a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        enum EDGEUI_TRAYSTUCKPLACE *a6,
        bool *a7)
{
  LPVOID *v10; // rdi
  unsigned int v11; // ebx
  int v12; // eax
  __int64 (__fastcall *v13)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  __int64 (__fastcall *v15)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // rax
  int TrayStuckPlace; // eax
  __int64 (__fastcall *v17)(struct tagRECT *, struct tagRECT *); // rax
  int PearlRect; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  CEdgeUiManager *v22; // rcx
  CImmersiveMonitorManager *v23; // rcx
  HRESULT Instance; // eax
  __int64 v26; // rdx
  int ppv; // [rsp+20h] [rbp-91h]
  CEdgeUiManager **ppva; // [rsp+20h] [rbp-91h]
  CEdgeUiManager *v29; // [rsp+30h] [rbp-81h] BYREF
  CImmersiveMonitorManager *v30; // [rsp+38h] [rbp-79h] BYREF
  struct tagRECT v31; // [rsp+40h] [rbp-71h]
  RECT rcWork; // [rsp+50h] [rbp-61h]
  struct tagRECT *v33; // [rsp+60h] [rbp-51h]
  __int64 v34; // [rsp+68h] [rbp-49h]
  struct tagRECT v35; // [rsp+70h] [rbp-41h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  v34 = -2LL;
  v33 = a5;
  v10 = (LPVOID *)((char *)this + 744);
  if ( *((_QWORD *)this + 93)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 93),
        Instance = CoCreateInstance(
                     &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                     0LL,
                     0x404u,
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                     v10),
        v11 = Instance,
        Instance >= 0) )
  {
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95A,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
  }
  if ( (v11 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85E,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v11,
      ppv);
    return v11;
  }
  v30 = 0LL;
  v12 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, CImmersiveMonitorManager **))(*(_QWORD *)*v10 + 24LL))(
          *v10,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v30);
  v11 = v12;
  if ( v12 >= 0 )
  {
    v29 = 0LL;
    v13 = *(__int64 (__fastcall **)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))(*(_QWORD *)v30 + 72LL);
    if ( v13 == CImmersiveMonitorManager::QueryService )
    {
      Service = CImmersiveMonitorManager::QueryService(
                  (HDPA *)v30,
                  a2,
                  (const struct _GUID *)&SID_EdgeUi,
                  &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                  (IUnknown *)&v29);
    }
    else
    {
      ppva = &v29;
      Service = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, SID *, GUID *))v13)(
                  v30,
                  a2,
                  &SID_EdgeUi,
                  &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e);
    }
    v11 = Service;
    if ( Service < 0 )
    {
      v26 = 2146LL;
    }
    else
    {
      v15 = *(__int64 (__fastcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_QWORD *)v29 + 80LL);
      if ( v15 == CEdgeUiManager::GetTrayStuckPlace )
        TrayStuckPlace = CEdgeUiManager::GetTrayStuckPlace(v29, a6);
      else
        TrayStuckPlace = v15(v29, a6);
      v11 = TrayStuckPlace;
      if ( TrayStuckPlace < 0 )
      {
        v26 = 2147LL;
      }
      else
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(a2, &mi) )
        {
          *a3 = mi.rcMonitor;
          *a7 = mi.dwFlags == 1;
          v17 = *(__int64 (__fastcall **)(struct tagRECT *, struct tagRECT *))(*(_QWORD *)v29 + 112LL);
          if ( v17 == CEdgeUiManager::GetPearlRect )
            PearlRect = CEdgeUiManager::GetPearlRect((struct tagRECT *)v29, &v35);
          else
            PearlRect = v17((struct tagRECT *)v29, &v35);
          v11 = PearlRect;
          if ( PearlRect >= 0 )
          {
            v19 = *(_QWORD *)&v35.right;
            v20 = (unsigned int)(v35.right - v35.left);
            v21 = (unsigned int)(v35.bottom - v35.top);
            v31 = v35;
            rcWork = mi.rcWork;
            if ( *(_DWORD *)a6 )
            {
              switch ( *(_DWORD *)a6 )
              {
                case 1:
                  if ( v35.top < mi.rcMonitor.top )
                  {
                    v31.top = mi.rcMonitor.top;
                    v31.bottom = v21 + mi.rcMonitor.top;
                    rcWork.top = v21 + mi.rcMonitor.top;
                  }
                  break;
                case 2:
                  if ( v35.right > mi.rcMonitor.right )
                  {
                    v31.right = mi.rcMonitor.right;
                    v31.left = mi.rcMonitor.right - v20;
                    rcWork.right = mi.rcMonitor.right - v20;
                  }
                  break;
                case 3:
                  v19 = HIDWORD(*(_QWORD *)&v35.right);
                  if ( v35.bottom > mi.rcMonitor.bottom )
                  {
                    v31.bottom = mi.rcMonitor.bottom;
                    v31.top = mi.rcMonitor.bottom - v21;
                    rcWork.bottom = mi.rcMonitor.bottom - v21;
                  }
                  break;
              }
            }
            else if ( v35.left < mi.rcMonitor.left )
            {
              v31.left = mi.rcMonitor.left;
              v31.right = v20 + mi.rcMonitor.left;
              rcWork.left = v20 + mi.rcMonitor.left;
            }
            *a4 = rcWork;
            *v33 = v31;
            v11 = 0;
            goto LABEL_22;
          }
          v26 = 2157LL;
        }
        else
        {
          v11 = -2147418113;
          v26 = 2150LL;
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v11,
      (int)ppva);
LABEL_22:
    v22 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(CEdgeUiManager *, __int64, __int64, __int64))(*(_QWORD *)v22 + 16LL))(v22, v19, v20, v21);
    }
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x860,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v12,
    ppv);
LABEL_24:
  v23 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(CImmersiveMonitorManager *, _QWORD, __int64, __int64))(*(_QWORD *)v23 + 16LL))(
      v23,
      *(_QWORD *)v23,
      v20,
      v21);
  }
  return v11;
}
