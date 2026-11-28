/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14001BE40
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000C0B0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x14001C520 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14001CB88 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x14001F280 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     WinMain @ 0x1400212E0 (WinMain.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14002A630 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003D3B0 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D3E0 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D8B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DF50 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003E9D8 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041440 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044D60 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045A10 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140048D54 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x14004C848 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     WPP_SF_qS @ 0x1400041F4 (WPP_SF_qS.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14003D02C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_q @ 0x14003F5D8 (WPP_SF_q.c)
 *     WPP_SF_qL @ 0x14005A9E4 (WPP_SF_qL_ea_14005A9E4.c)
 */

int __fastcall CSession::SwitchDesktop(__int64 a1, int a2, int *a3, unsigned int a4, unsigned int a5)
{
  int *v6; // r13
  int v9; // esi
  int v10; // r15d
  int v11; // ecx
  wchar_t *v12; // rax
  HDESK v13; // rdi
  CMachine *v14; // rcx
  unsigned int v15; // esi
  HDESK v17; // r15
  DWORD v18; // edi
  HANDLE v19; // rax
  wchar_t *v20; // rdi
  HANDLE v21; // rax
  HDESK v22; // rcx
  HDESK v23; // r13
  DWORD v24; // edi
  HANDLE ProcessHeap; // rax
  wchar_t *v26; // rdi
  HANDLE v27; // rax
  __int64 v28; // rdx
  DWORD LastError; // eax
  DWORD v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  DWORD v33; // eax
  HDESK v34; // rcx
  int v36; // [rsp+58h] [rbp-88h]
  DWORD nLength; // [rsp+5Ch] [rbp-84h] BYREF
  DWORD nLengthNeeded; // [rsp+60h] [rbp-80h] BYREF
  int v39; // [rsp+64h] [rbp-7Ch]
  _DWORD v40[2]; // [rsp+68h] [rbp-78h] BYREF
  wchar_t *v41; // [rsp+70h] [rbp-70h] BYREF
  wchar_t *v42; // [rsp+78h] [rbp-68h] BYREF
  int v43; // [rsp+80h] [rbp-60h]
  unsigned int v44; // [rsp+84h] [rbp-5Ch]
  int v45; // [rsp+88h] [rbp-58h]
  HDESK v46; // [rsp+90h] [rbp-50h]
  int v47; // [rsp+98h] [rbp-48h]

  v6 = a3;
  v9 = 87;
  v39 = 87;
  v10 = 0;
  v11 = 0;
  v36 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v12 != a2 )
  {
    if ( (_DWORD)v12 == 2 )
    {
      LockWindowStation(*(_QWORD *)(a1 + 96));
      v23 = OpenInputDesktop(0, 0, 0x2000000u);
      *(_QWORD *)(a1 + 112) = v23;
      v36 = 1;
      nLength = 0;
      v43 = 0;
      v41 = 0LL;
      GetUserObjectInformationW(v23, 2, 0LL, 0, &nLength);
      LODWORD(v12) = nLength;
      if ( nLength )
      {
        v24 = nLength;
        ProcessHeap = GetProcessHeap();
        v12 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v24);
        v26 = v12;
        v41 = v12;
        if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v23, 2, v12, nLength, &nLengthNeeded), (_DWORD)v12) )
        {
          v43 = 1;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_qS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Cu,
              (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
              *(_QWORD *)(a1 + 112),
              v26);
          }
          if ( !_wcsicmp(v26, L"Disconnected") || !_wcsicmp(v26, L"Winlogon") || !_wcsicmp(v26, L"Screen-saver") )
          {
            CloseDesktop(*(HDESK *)(a1 + 112));
            v36 = 0;
            *(_QWORD *)(a1 + 112) = 0LL;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Du,
                (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids);
            }
          }
          v27 = GetProcessHeap();
          LODWORD(v12) = HeapFree(v27, 0, v26);
          v41 = 0LL;
        }
        else if ( v26 )
        {
          LODWORD(v12) = UHHeapFree(&v41);
        }
      }
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v13 = *(HDESK *)(a1 + 136);
        v46 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_10;
        }
        v28 = 32LL;
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_24;
        v13 = *(HDESK *)(a1 + 112);
        if ( !v13 )
          v13 = *(HDESK *)(a1 + 120);
        v46 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_10:
          v15 = 0;
          v44 = 0;
          while ( !(a4 ? SwitchDesktopWithFade(v13, a4, a5) : SwitchDesktop(v13)) )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_DD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                11LL,
                &WPP_d097a04c74fc3265af89db414707f36c_Traceguids,
                LastError,
                a4);
            }
            if ( v15 < 0xA )
              v44 = ++v15;
            Sleep(100 * v15);
          }
          v9 = 0;
          v39 = 0;
          v42 = 0LL;
          v17 = OpenInputDesktop(0, 0, 0x2000000u);
          if ( !v17 )
          {
            LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v33 = GetLastError();
              LODWORD(v12) = WPP_SF_D(
                               *((_QWORD *)WPP_GLOBAL_Control + 2),
                               26LL,
                               &WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
                               v33);
            }
LABEL_22:
            v10 = 1;
            v47 = 1;
            *(_DWORD *)(a1 + 144) = a2;
            if ( a2 == 2 )
            {
              LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
              v22 = *(HDESK *)(a1 + 112);
              if ( v22 )
              {
                LODWORD(v12) = CloseDesktop(v22);
                *(_QWORD *)(a1 + 112) = 0LL;
                v11 = 0;
                goto LABEL_25;
              }
            }
LABEL_24:
            v11 = v36;
LABEL_25:
            v6 = a3;
            goto LABEL_79;
          }
          nLengthNeeded = 0;
          v45 = 0;
          v42 = 0LL;
          GetUserObjectInformationW(v17, 2, 0LL, 0, &nLengthNeeded);
          if ( nLengthNeeded )
          {
            v18 = nLengthNeeded;
            v19 = GetProcessHeap();
            v20 = (wchar_t *)HeapAlloc(v19, 8u, v18);
            v42 = v20;
            if ( v20 && GetUserObjectInformationW(v17, 2, v20, nLengthNeeded, &nLength) )
            {
              v45 = 1;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x18u,
                  (__int64)&WPP_ded91a18edb135e9aa63821549482af8_Traceguids,
                  v20);
              }
              v21 = GetProcessHeap();
              HeapFree(v21, 0, v20);
              v42 = 0LL;
LABEL_21:
              LODWORD(v12) = CloseDesktop(v17);
              goto LABEL_22;
            }
            if ( v20 )
              UHHeapFree(&v42);
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v30 = GetLastError();
            WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v31, v32, v17, v30);
          }
          goto LABEL_21;
        }
        v28 = 31LL;
      }
    }
    else
    {
      v13 = *(HDESK *)(a1 + 128);
      v46 = v13;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_10;
      }
      v28 = 30LL;
    }
    WPP_SF_q(*((_QWORD *)v14 + 2), v28, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, v13);
    goto LABEL_10;
  }
  v9 = 0;
  v39 = 0;
LABEL_79:
  if ( v9 )
  {
    if ( v11 )
    {
      v34 = *(HDESK *)(a1 + 112);
      if ( v34 )
      {
        CloseDesktop(v34);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v40[0] = v9;
    v40[1] = a2;
    LODWORD(v12) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v40, 0);
  }
  if ( v6 )
    *v6 = v10;
  return (int)v12;
}
