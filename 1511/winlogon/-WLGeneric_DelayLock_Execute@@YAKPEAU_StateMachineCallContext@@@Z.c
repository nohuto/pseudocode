/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CE40
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140002DA0 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003400 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x1400035FC (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003710 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140003858 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D0D8 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140027704 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14003E5F8 (-WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_lllll @ 0x14003E830 (WPP_SF_lllll.c)
 *     ?IsDomainMember@CMachine@@QEAAHXZ @ 0x140042908 (-IsDomainMember@CMachine@@QEAAHXZ.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x1400498BC (-ToResetIRTimeout@@YAKXZ.c)
 *     ?ToSetIRTimeout@@YAKK@Z @ 0x1400499AC (-ToSetIRTimeout@@YAKK@Z.c)
 *     WluiDelayLocked @ 0x14005A1F8 (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x14005A844 (WluiSecureDelayLocked.c)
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
  int v22; // [rsp+44h] [rbp-64h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-5Ch]
  int v25; // [rsp+50h] [rbp-58h]
  int v26; // [rsp+54h] [rbp-54h]
  unsigned int v27; // [rsp+58h] [rbp-50h] BYREF
  int v28; // [rsp+5Ch] [rbp-4Ch]
  tagLASTINPUTINFO plii; // [rsp+60h] [rbp-48h] BYREF
  int v30; // [rsp+68h] [rbp-40h]
  char v31; // [rsp+B0h] [rbp+8h]
  unsigned int v32; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int pvParam; // [rsp+C0h] [rbp+18h] BYREF
  int v34; // [rsp+C8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *((_QWORD *)a1 + 1);
  v32 = 0;
  v5 = 0;
  v27 = 0;
  v30 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 288LL);
  v31 = 1;
  plii = 0LL;
  v25 = 0;
  v28 = 0;
  pvParam = 0;
  v34 = 0;
  v22 = 0;
  v6 = 0;
  v23 = 0;
  IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled(a1, (void *)v4);
  v8 = 0;
  if ( IsLogonFromUnlockEnabled )
    v8 = 8;
  v24 = v8;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Au, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  v9 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v4);
  v26 = v9;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Bu, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v9);
    v9 = v26;
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    AsyncLogoffSupportSessionLocked(1);
    SystemParametersInfoW(0xEu, 0, &pvParam, 0);
    SystemParametersInfoW(0x76u, 0, &v34, 0);
    SystemParametersInfoW(0x10u, 0, &v22, 0);
    WlInactivityGetEASSettings(v13, &v27);
    v14 = v27;
    if ( v27 )
    {
      if ( v34 && v22 && pvParam )
      {
        v6 = pvParam;
        if ( v27 < pvParam )
          v6 = v27;
      }
      else
      {
        v6 = v27;
      }
    }
    else if ( v34 && v22 && pvParam )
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
LABEL_49:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_lllll(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              128LL,
              &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
              v14,
              v22,
              v34,
              pvParam,
              v5);
          }
          if ( v16 )
            goto LABEL_54;
          WlLockGetDelayLockSettings((struct _WLSM_GLOBAL_CONTEXT *)v4, &v32);
          if ( (unsigned int)CMachine::IsDomainMember(*(CMachine **)(v4 + 8)) )
          {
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
                (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
                v23);
            }
            v18 = v23 != 0 ? v32 : 0;
            v32 = v18;
          }
          else
          {
            v18 = v32;
          }
          if ( v18 != -1 )
          {
            if ( v18 < 0x3C )
            {
LABEL_54:
              v3 = 12;
              goto LABEL_100;
            }
            if ( v18 > 0x384 )
              v18 = 900;
            v32 = v18;
          }
          if ( v28 )
          {
            if ( v18 > v5 )
              v18 = v5;
            v32 = v18;
          }
          if ( v26 )
          {
            if ( v18 == -1 )
              goto LABEL_100;
            v12 = ToSetIRTimeout(1000 * v18);
            v2 = v12;
            if ( !v12 )
            {
              byte_14007A0A1 = 1;
              byte_14007A0A0 = 1;
              goto LABEL_101;
            }
            goto LABEL_30;
          }
          if ( v18 == -1 )
          {
            if ( v30 != 8 )
              goto LABEL_94;
          }
          else
          {
            v2 = ToSetIRTimeout(1000 * v18);
            if ( v2 )
            {
LABEL_30:
              v3 = 1;
              goto LABEL_100;
            }
            byte_14007A0A1 = 1;
          }
          WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
          LockScreenDesktop = CSession::GetLockScreenDesktop(v19, (struct _WLSM_GLOBAL_CONTEXT *)v4, 0LL);
          if ( LockScreenDesktop == 2 )
          {
            LockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
            v2 = WluiDelayLocked(v24, 0LL);
            UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
          }
          else
          {
            WlAccessibilitySwitchDesktop(v4, 0LL, 0, 0);
            *(_DWORD *)(*(_QWORD *)(v4 + 16) + 228LL) = 1;
            v2 = WluiSecureDelayLocked(v24, 0LL);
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
                  (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
              }
              LOBYTE(v12) = 0;
              v31 = 0;
              v2 = 0;
              goto LABEL_95;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x83u,
                (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
                v2);
            }
            v3 = 1;
          }
          else
          {
            WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
            if ( LockScreenDesktop != 2 )
              WlAccessibilitySwitchDesktop(v4, 2LL, 0x3E8u, 66);
            WluiReleaseUI();
          }
LABEL_94:
          LOBYTE(v12) = 1;
LABEL_95:
          if ( v18 == -1 )
            goto LABEL_101;
          ToResetIRTimeout();
          byte_14007A0A1 = 0;
          goto LABEL_100;
        }
        v5 = v6 - v15;
        v28 = 1;
      }
    }
    v16 = v25;
    goto LABEL_49;
  }
  if ( v9 )
  {
LABEL_100:
    LOBYTE(v12) = v31;
    goto LABEL_101;
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 16) + 272LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  v11 = CSession::GetLockScreenDesktop(v10, (struct _WLSM_GLOBAL_CONTEXT *)v4, 0LL);
  if ( v11 == 2 )
  {
    LockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
    v2 = WluiDelayLocked(v24, *(_QWORD *)(*(_QWORD *)(v4 + 16) + 280LL));
    UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
  }
  else
  {
    WlAccessibilitySwitchDesktop(v4, 0LL, 0, 0);
    v2 = WluiSecureDelayLocked(v24, *(_QWORD *)(*(_QWORD *)(v4 + 16) + 280LL));
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 16) + 272LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v4 + 16) + 280LL));
  if ( !v2 )
  {
    WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
    if ( v11 != 2 )
      WlAccessibilitySwitchDesktop(v4, 2LL, 0x3E8u, 66);
    WluiReleaseUI();
    goto LABEL_100;
  }
  if ( v2 != 995 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Du,
        (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids,
        v2);
    }
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Cu, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  LOBYTE(v12) = 0;
  v2 = 0;
LABEL_101:
  if ( (_BYTE)v12 )
  {
    if ( v3 == 12 || v3 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    return (unsigned int)WlStateMachineSetSignal(v3, 0LL);
  }
  return v2;
}
