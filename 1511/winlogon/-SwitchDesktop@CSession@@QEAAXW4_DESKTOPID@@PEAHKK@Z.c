/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003400 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x140009B00 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000A17C (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14001BB00 (WinMain.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001DC50 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140026D80 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140028088 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003A0F0 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A120 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A5D0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Resume_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003AC30 (-WLGeneric_TimeoutHandler_Logged_On_Resume_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003AD80 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D9A0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041320 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042010 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x1400454E4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140047EC0 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1400385BC (WPP_SF_S.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140039D6C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003BB3C (WPP_SF_q.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     WPP_SF_qS @ 0x140045024 (WPP_SF_qS.c)
 *     WPP_SF_qL @ 0x140048600 (WPP_SF_qL_ea_140048600.c)
 */

int __fastcall CSession::SwitchDesktop(__int64 a1, int a2, int *a3, unsigned int a4, unsigned int a5)
{
  int v8; // esi
  int v9; // r12d
  int v10; // r13d
  CMachine **v11; // rax
  HDESK v12; // rdi
  CMachine *v13; // rcx
  unsigned int v14; // esi
  HDESK v16; // r12
  DWORD v17; // edi
  HANDLE v18; // rax
  void *v19; // rdi
  HANDLE v20; // rax
  HDESK v21; // rcx
  HDESK v22; // rax
  DWORD v23; // edi
  HANDLE ProcessHeap; // rax
  wchar_t *v25; // rdi
  HANDLE v26; // rax
  __int64 v27; // rdx
  __int64 LastError; // r9
  DWORD v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  DWORD v32; // eax
  HDESK v33; // rcx
  DWORD nLength; // [rsp+58h] [rbp-78h] BYREF
  int v36; // [rsp+5Ch] [rbp-74h]
  DWORD nLengthNeeded; // [rsp+60h] [rbp-70h] BYREF
  int v38; // [rsp+64h] [rbp-6Ch]
  HANDLE hObj; // [rsp+68h] [rbp-68h] BYREF
  _DWORD v40[2]; // [rsp+70h] [rbp-60h] BYREF
  CMachine **v41; // [rsp+78h] [rbp-58h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-50h]
  int v43; // [rsp+84h] [rbp-4Ch]
  HDESK v44; // [rsp+88h] [rbp-48h]
  int v45; // [rsp+90h] [rbp-40h]
  int v46; // [rsp+94h] [rbp-3Ch]
  unsigned int v47; // [rsp+F0h] [rbp+20h]

  v47 = a4;
  v8 = 87;
  v38 = 87;
  v9 = 0;
  v10 = 0;
  v36 = 0;
  LODWORD(v11) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v11 == a2 )
  {
    v8 = 0;
    v38 = 0;
    goto LABEL_78;
  }
  if ( (_DWORD)v11 == 2 )
  {
    LockWindowStation(*(_QWORD *)(a1 + 96));
    v22 = OpenInputDesktop(0, 0, 0x2000000u);
    hObj = v22;
    *(_QWORD *)(a1 + 112) = v22;
    v10 = 1;
    v36 = 1;
    nLength = 0;
    v45 = 0;
    v41 = 0LL;
    GetUserObjectInformationW(v22, 2, 0LL, 0, &nLength);
    LODWORD(v11) = nLength;
    if ( nLength )
    {
      v23 = nLength;
      ProcessHeap = GetProcessHeap();
      v11 = (CMachine **)HeapAlloc(ProcessHeap, 8u, v23);
      v25 = (wchar_t *)v11;
      v41 = v11;
      if ( v11 && (LODWORD(v11) = GetUserObjectInformationW(hObj, 2, v11, nLength, &nLengthNeeded), (_DWORD)v11) )
      {
        v45 = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_qS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            28,
            (unsigned int)&WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
            *(_QWORD *)(a1 + 112),
            (__int64)v25);
        }
        if ( !_wcsicmp(v25, L"Disconnected") || !_wcsicmp(v25, L"Winlogon") || !_wcsicmp(v25, L"Screen-saver") )
        {
          CloseDesktop(*(HDESK *)(a1 + 112));
          v10 = 0;
          v36 = 0;
          *(_QWORD *)(a1 + 112) = 0LL;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids);
          }
        }
        v26 = GetProcessHeap();
        LODWORD(v11) = HeapFree(v26, 0, v25);
        v41 = 0LL;
        a4 = v47;
      }
      else
      {
        if ( v25 )
          LODWORD(v11) = UHHeapFree(&v41);
        a4 = v47;
      }
    }
    else
    {
      a4 = v47;
    }
  }
  switch ( a2 )
  {
    case 2:
      v12 = *(HDESK *)(a1 + 112);
      if ( !v12 )
        v12 = *(HDESK *)(a1 + 120);
      v44 = v12;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v27 = 31LL;
        goto LABEL_58;
      }
      break;
    case 0:
      v12 = *(HDESK *)(a1 + 128);
      v44 = v12;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        break;
      }
      v27 = 30LL;
      goto LABEL_58;
    case 1:
      v12 = *(HDESK *)(a1 + 136);
      v44 = v12;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v27 = 32LL;
LABEL_58:
        WPP_SF_q(*((_QWORD *)v13 + 2), v27, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v12);
        a4 = v47;
      }
      break;
    default:
      goto LABEL_78;
  }
  v14 = 0;
  v42 = 0;
  while ( !(a4 ? SwitchDesktopWithFade(v12, a4, a5) : SwitchDesktop(v12)) )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids,
        LastError,
        v47);
    }
    if ( v14 < 0xA )
      v42 = ++v14;
    Sleep(100 * v14);
    a4 = v47;
  }
  v8 = 0;
  v38 = 0;
  hObj = 0LL;
  v16 = OpenInputDesktop(0, 0, 0x2000000u);
  if ( !v16 )
  {
    v11 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v32 = GetLastError();
      LODWORD(v11) = WPP_SF_D(
                       *((_QWORD *)WPP_GLOBAL_Control + 2),
                       26LL,
                       &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
                       v32);
    }
    goto LABEL_20;
  }
  nLengthNeeded = 0;
  v43 = 0;
  hObj = 0LL;
  GetUserObjectInformationW(v16, 2, 0LL, 0, &nLengthNeeded);
  if ( !nLengthNeeded )
    goto LABEL_70;
  v17 = nLengthNeeded;
  v18 = GetProcessHeap();
  v19 = HeapAlloc(v18, 8u, v17);
  hObj = v19;
  if ( !v19 || !GetUserObjectInformationW(v16, 2, v19, nLengthNeeded, &nLength) )
  {
    if ( v19 )
      UHHeapFree(&hObj);
LABEL_70:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v29 = GetLastError();
      WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v30, v31, v16, v29);
    }
    goto LABEL_19;
  }
  v43 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids, v19);
  }
  v20 = GetProcessHeap();
  HeapFree(v20, 0, v19);
  hObj = 0LL;
LABEL_19:
  LODWORD(v11) = CloseDesktop(v16);
LABEL_20:
  v9 = 1;
  v46 = 1;
  *(_DWORD *)(a1 + 144) = a2;
  if ( a2 == 2 )
  {
    LODWORD(v11) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
    v21 = *(HDESK *)(a1 + 112);
    if ( v21 )
    {
      LODWORD(v11) = CloseDesktop(v21);
      *(_QWORD *)(a1 + 112) = 0LL;
      v10 = 0;
      v36 = 0;
    }
  }
LABEL_78:
  if ( v8 )
  {
    if ( v10 )
    {
      v33 = *(HDESK *)(a1 + 112);
      if ( v33 )
      {
        CloseDesktop(v33);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v40[0] = v8;
    v40[1] = a2;
    LODWORD(v11) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v40, 0);
  }
  if ( a3 )
    *a3 = v9;
  return (int)v11;
}
