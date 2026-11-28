/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040890
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140001910 (WluiReleaseUI.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140001944 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400038DC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003A00 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000C398 (WluiWaitForLockScreenDismiss.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E004 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140028CDC (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140042088 (-WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_lllll @ 0x140042278 (WPP_SF_lllll.c)
 *     ?IsDomainMember@CMachine@@QEAAHXZ @ 0x1400462F0 (-IsDomainMember@CMachine@@QEAAHXZ.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x14005BC4C (-ToResetIRTimeout@@YAKXZ.c)
 *     ?ToSetIRTimeout@@YAKK@Z @ 0x14005BD3C (-ToSetIRTimeout@@YAKK@Z.c)
 *     WluiDelayLocked @ 0x14006C1B4 (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x14006C824 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r15d
  __int64 v4; // rsi
  unsigned int v5; // r13d
  unsigned int v6; // edi
  int IsLogonFromUnlockEnabled; // eax
  int v8; // ecx
  int v9; // eax
  CMachine *v10; // rcx
  int v11; // edi
  unsigned int v12; // eax
  struct _WLSM_GLOBAL_CONTEXT *v13; // rcx
  unsigned int v14; // r14d
  ULONGLONG v15; // r8
  int v16; // edi
  CMachine *v17; // rcx
  unsigned int v18; // edi
  CMachine *v19; // rcx
  int LockScreenDesktop; // r13d
  int v22; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-7Ch]
  int v25; // [rsp+50h] [rbp-78h]
  unsigned int v26; // [rsp+54h] [rbp-74h] BYREF
  int v27; // [rsp+58h] [rbp-70h]
  int v28; // [rsp+5Ch] [rbp-6Ch]
  tagLASTINPUTINFO plii; // [rsp+60h] [rbp-68h] BYREF
  int v30; // [rsp+68h] [rbp-60h]
  __int64 v31; // [rsp+70h] [rbp-58h] BYREF
  __int64 v32; // [rsp+78h] [rbp-50h]
  __int64 v33; // [rsp+80h] [rbp-48h]
  char v34; // [rsp+D0h] [rbp+8h]
  unsigned int v35; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int pvParam; // [rsp+E0h] [rbp+18h] BYREF
  int v37; // [rsp+E8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *((_QWORD *)a1 + 1);
  v35 = 0;
  v5 = 0;
  v26 = 0;
  v30 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 280LL);
  v34 = 1;
  plii = 0LL;
  v25 = 0;
  v27 = 0;
  pvParam = 0;
  v37 = 0;
  v22 = 0;
  v6 = 0;
  v23 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(a1, (void *)v4);
  v8 = 0;
  if ( IsLogonFromUnlockEnabled )
    v8 = 8;
  v24 = v8;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Cu, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  v9 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v4);
  v28 = v9;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Du, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v9);
    v9 = v28;
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    AsyncLogoffSupportSessionLocked(1);
    SystemParametersInfoW(0xEu, 0, &pvParam, 0);
    SystemParametersInfoW(0x76u, 0, &v37, 0);
    SystemParametersInfoW(0x10u, 0, &v22, 0);
    WlInactivityGetEASSettings(v13, &v26);
    v14 = v26;
    if ( v26 )
    {
      if ( v37 && v22 && pvParam )
      {
        v6 = pvParam;
        if ( v26 < pvParam )
          v6 = v26;
      }
      else
      {
        v6 = v26;
      }
    }
    else if ( v37 && v22 && pvParam )
    {
      v6 = pvParam;
    }
    if ( v6 )
    {
      plii.cbSize = 8;
      if ( GetLastInputInfo(&plii) )
      {
        v15 = (GetTickCount64() - plii.dwTime) / 0x3E8;
        if ( v6 <= (unsigned int)v15 )
        {
          v16 = 1;
LABEL_52:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_lllll(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              128LL,
              &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
              v14,
              v22,
              v37,
              pvParam,
              v5);
          }
          if ( v16 )
            goto LABEL_57;
          WlLockGetDelayLockSettings((struct _WLSM_GLOBAL_CONTEXT *)v4, &v35);
          v23 = CMachine::IsDomainMember(*(CMachine **)(v4 + 8)) == 0;
          CMachine::RegQueryDWORD(
            v17,
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
            (const WCHAR *)L"AllowDomainDelayLock",
            v23,
            (BYTE *)&v23);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x81u,
              (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
              v23);
          }
          v18 = v23 != 0 ? v35 : 0;
          v35 = v18;
          if ( v18 != -1 )
          {
            if ( v18 < 0x3C )
            {
LABEL_57:
              v3 = 12;
              goto LABEL_103;
            }
            if ( v18 > 0x384 )
              v18 = 900;
            v35 = v18;
          }
          if ( v27 )
          {
            if ( v18 > v5 )
              v18 = v5;
            v35 = v18;
          }
          if ( v28 )
          {
            if ( v18 == -1 )
              goto LABEL_103;
            v12 = ToSetIRTimeout(1000 * v18);
            v2 = v12;
            if ( !v12 )
            {
              byte_1400904C9 = 1;
              byte_1400904C8 = 1;
              goto LABEL_104;
            }
            goto LABEL_33;
          }
          if ( v18 == -1 )
          {
            if ( v30 != 8 )
              goto LABEL_97;
          }
          else
          {
            v2 = ToSetIRTimeout(1000 * v18);
            if ( v2 )
            {
LABEL_33:
              v3 = 1;
              goto LABEL_103;
            }
            byte_1400904C9 = 1;
          }
          WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
          LockScreenDesktop = CSession::GetLockScreenDesktop(v19, (struct _WLSM_GLOBAL_CONTEXT *)v4, 0LL);
          if ( LockScreenDesktop == 2 )
          {
            LockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
            v2 = WluiDelayLocked(v24, 0LL);
            if ( !v2 )
              v2 = WluiWaitForLockScreenDismiss();
            UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
          }
          else
          {
            WlAccessibilitySwitchDesktop(v4, 0LL, 0, 0);
            *(_DWORD *)(*(_QWORD *)(v4 + 16) + 220LL) = 1;
            v2 = WluiSecureDelayLocked(v24, 0LL);
            if ( !v2 )
              v2 = WluiWaitForLockScreenDismiss();
          }
          if ( v2 )
          {
            if ( v2 == 995 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x82u,
                  (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
              }
              LOBYTE(v12) = 0;
              v34 = 0;
              v2 = 0;
              goto LABEL_98;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x83u,
                (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
                v2);
            }
            v3 = 1;
          }
          else
          {
            WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
            if ( LockScreenDesktop != 2 )
              WlAccessibilitySwitchDesktop(v4, 2LL, 0x3E8u, 65);
            WluiReleaseUI();
          }
LABEL_97:
          LOBYTE(v12) = 1;
LABEL_98:
          if ( v18 == -1 )
            goto LABEL_104;
          ToResetIRTimeout();
          byte_1400904C9 = 0;
          goto LABEL_103;
        }
        v5 = v6 - v15;
        v27 = 1;
      }
    }
    v16 = v25;
    goto LABEL_52;
  }
  if ( v9 )
  {
LABEL_103:
    LOBYTE(v12) = v34;
    goto LABEL_104;
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 16) + 264LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  v11 = CSession::GetLockScreenDesktop(v10, (struct _WLSM_GLOBAL_CONTEXT *)v4, 0LL);
  if ( v11 == 2 )
  {
    LockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
    v2 = WluiDelayLocked(v24, *(_QWORD *)(*(_QWORD *)(v4 + 16) + 272LL));
    if ( !v2 )
      v2 = WluiWaitForLockScreenDismiss();
    UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
  }
  else
  {
    WlAccessibilitySwitchDesktop(v4, 0LL, 0, 0);
    v2 = WluiSecureDelayLocked(v24, *(_QWORD *)(*(_QWORD *)(v4 + 16) + 272LL));
    if ( !v2 )
      v2 = WluiWaitForLockScreenDismiss();
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 16) + 264LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v4 + 16) + 272LL));
  if ( !v2 )
  {
    WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
    if ( v11 != 2 )
      WlAccessibilitySwitchDesktop(v4, 2LL, 0x3E8u, 65);
    WluiReleaseUI();
    goto LABEL_103;
  }
  if ( v2 != 995 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Fu,
        (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
        v2);
    }
    goto LABEL_33;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  LOBYTE(v12) = 0;
  v2 = 0;
LABEL_104:
  if ( (_BYTE)v12 )
  {
    if ( v3 == 12 || v3 == 1 )
    {
      LODWORD(v32) = 1;
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    return (unsigned int)WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v31);
  }
  return v2;
}
