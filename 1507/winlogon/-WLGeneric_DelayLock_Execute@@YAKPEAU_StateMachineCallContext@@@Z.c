/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003BCB0
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140001AD8 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002140 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002494 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140002584 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008850 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000C0F4 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14003D3E8 (-WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_lllll @ 0x14003D620 (WPP_SF_lllll.c)
 *     ?IsDomainMember@CMachine@@QEAAHXZ @ 0x140041618 (-IsDomainMember@CMachine@@QEAAHXZ.c)
 *     ?ToResetIRTimeout@@YAKXZ @ 0x14004857C (-ToResetIRTimeout@@YAKXZ.c)
 *     ?ToSetIRTimeout@@YAKK@Z @ 0x14004866C (-ToSetIRTimeout@@YAKK@Z.c)
 *     WluiDelayLocked @ 0x140058AD4 (WluiDelayLocked.c)
 *     WluiSecureDelayLocked @ 0x140059120 (WluiSecureDelayLocked.c)
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r15d
  __int64 v4; // rsi
  unsigned int v5; // r13d
  unsigned int v6; // edi
  BOOL v7; // eax
  CMachine *v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // eax
  struct _WLSM_GLOBAL_CONTEXT *v13; // rcx
  unsigned int v14; // r14d
  ULONGLONG v15; // r8
  int v16; // edi
  CMachine *v17; // rcx
  unsigned int v18; // edi
  CMachine *v19; // rcx
  int LockScreenDesktop; // r13d
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v24; // [rsp+44h] [rbp-64h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-60h] BYREF
  int v26; // [rsp+4Ch] [rbp-5Ch]
  unsigned int v27; // [rsp+50h] [rbp-58h] BYREF
  BOOL v28; // [rsp+54h] [rbp-54h]
  int v29; // [rsp+58h] [rbp-50h]
  tagLASTINPUTINFO plii; // [rsp+60h] [rbp-48h] BYREF
  int v31; // [rsp+68h] [rbp-40h]
  char v32; // [rsp+B0h] [rbp+8h]
  unsigned int v33; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int pvParam; // [rsp+C0h] [rbp+18h] BYREF
  int v35; // [rsp+C8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *((_QWORD *)a1 + 1);
  v33 = 0;
  v5 = 0;
  v27 = 0;
  v31 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 288LL);
  v32 = 1;
  plii = 0LL;
  v26 = 0;
  v29 = 0;
  pvParam = 0;
  v35 = 0;
  v24 = 0;
  v6 = 0;
  v25 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x76u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  v7 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v4);
  v28 = v7;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x77u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v7);
    v7 = v28;
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    AsyncLogoffSupportSessionLocked(1);
    SystemParametersInfoW(0xEu, 0, &pvParam, 0);
    SystemParametersInfoW(0x76u, 0, &v35, 0);
    SystemParametersInfoW(0x10u, 0, &v24, 0);
    WlInactivityGetEASSettings(v13, &v27);
    v14 = v27;
    if ( v27 )
    {
      if ( v35 && v24 && pvParam )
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
    else if ( v35 && v24 && pvParam )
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
LABEL_47:
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_lllll(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              124LL,
              &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
              v14,
              v24,
              v35,
              pvParam,
              v5);
          }
          if ( v16 )
            goto LABEL_52;
          WlLockGetDelayLockSettings((struct _WLSM_GLOBAL_CONTEXT *)v4, &v33);
          if ( (unsigned int)CMachine::IsDomainMember(*(CMachine **)(v4 + 8)) )
          {
            CMachine::RegQueryDWORD(
              v17,
              (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
              (const WCHAR *)L"AllowDomainDelayLock",
              v25,
              (BYTE *)&v25);
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Du,
                (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
                v25);
            }
            v18 = v25 != 0 ? v33 : 0;
            v33 = v18;
          }
          else
          {
            v18 = v33;
          }
          if ( v18 != -1 )
          {
            if ( v18 < 0x3C )
            {
LABEL_52:
              v3 = 12;
              goto LABEL_98;
            }
            if ( v18 > 0x384 )
              v18 = 900;
            v33 = v18;
          }
          if ( v29 )
          {
            if ( v18 > v5 )
              v18 = v5;
            v33 = v18;
          }
          if ( v28 )
          {
            if ( v18 == -1 )
              goto LABEL_98;
            v12 = ToSetIRTimeout(1000 * v18);
            v2 = v12;
            if ( !v12 )
            {
              byte_140079021 = 1;
              byte_140079020 = 1;
              goto LABEL_99;
            }
            goto LABEL_28;
          }
          if ( v18 == -1 )
          {
            if ( v31 != 8 )
              goto LABEL_92;
          }
          else
          {
            v2 = ToSetIRTimeout(1000 * v18);
            if ( v2 )
            {
LABEL_28:
              v3 = 1;
              goto LABEL_98;
            }
            byte_140079021 = 1;
          }
          WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
          LockScreenDesktop = CSession::GetLockScreenDesktop(v19, (struct _WLSM_GLOBAL_CONTEXT *)v4, 0LL);
          if ( LockScreenDesktop == 2 )
          {
            LockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
            v2 = WluiDelayLocked(v21, 0LL);
            UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
          }
          else
          {
            WlAccessibilitySwitchDesktop(v4, 0LL, 0, 0);
            *(_DWORD *)(*(_QWORD *)(v4 + 16) + 228LL) = 1;
            v2 = WluiSecureDelayLocked(v22, 0LL);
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
                  0x7Eu,
                  (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
              }
              LOBYTE(v12) = 0;
              v32 = 0;
              v2 = 0;
              goto LABEL_93;
            }
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Fu,
                (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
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
LABEL_92:
          LOBYTE(v12) = 1;
LABEL_93:
          if ( v18 == -1 )
            goto LABEL_99;
          ToResetIRTimeout();
          byte_140079021 = 0;
          goto LABEL_98;
        }
        v5 = v6 - v15;
        v29 = 1;
      }
    }
    v16 = v26;
    goto LABEL_47;
  }
  if ( v7 )
  {
LABEL_98:
    LOBYTE(v12) = v32;
    goto LABEL_99;
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 16) + 272LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  v9 = CSession::GetLockScreenDesktop(v8, (struct _WLSM_GLOBAL_CONTEXT *)v4, 0LL);
  if ( v9 == 2 )
  {
    LockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
    v2 = WluiDelayLocked(v10, *(_QWORD *)(*(_QWORD *)(v4 + 16) + 280LL));
    UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 96LL));
  }
  else
  {
    WlAccessibilitySwitchDesktop(v4, 0LL, 0, 0);
    v2 = WluiSecureDelayLocked(v11, *(_QWORD *)(*(_QWORD *)(v4 + 16) + 280LL));
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 16) + 272LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v4 + 16) + 280LL));
  if ( !v2 )
  {
    WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
    if ( v9 != 2 )
      WlAccessibilitySwitchDesktop(v4, 2LL, 0x3E8u, 66);
    WluiReleaseUI();
    goto LABEL_98;
  }
  if ( v2 != 995 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x79u,
        (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
        v2);
    }
    goto LABEL_28;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x78u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  LOBYTE(v12) = 0;
  v2 = 0;
LABEL_99:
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
