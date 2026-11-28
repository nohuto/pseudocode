/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001520
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000A700 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002914 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x18000486C (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180004FA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180005090 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180005554 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x1800055F0 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x1800056FC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180005BC0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x180005E1C (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x1800062B8 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     __security_check_cookie @ 0x18000B3D0 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18000B720 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x18000BD62 (memset_0.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018938 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x180018E8C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180018EE8 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x180019154 (WPP_SF_sll.c)
 */

__int64 __fastcall CServiceModule::_ProcessScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2, int a3)
{
  CServiceModule *v5; // r11
  int v6; // eax
  int v7; // edi
  unsigned int v8; // esi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  unsigned int v13; // r8d
  unsigned int v14; // esi
  __int64 v15; // rcx
  int PenSession; // eax
  __int64 v17; // rbx
  int v18; // edi
  int v19; // ebx
  int v20; // ecx
  int v21; // esi
  int v22; // ebx
  __int64 v23; // rbx
  _QWORD *v24; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-39h] BYREF
  __int16 v26; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v27[2]; // [rsp+3Ah] [rbp-2Fh] BYREF
  char v28; // [rsp+3Ch] [rbp-2Dh]
  __int16 v29; // [rsp+3Eh] [rbp-2Bh]
  __int128 v30; // [rsp+50h] [rbp-19h]
  int v31; // [rsp+64h] [rbp-5h]
  int v32; // [rsp+68h] [rbp-1h]
  IID rclsid; // [rsp+70h] [rbp+7h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      66LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)a2 + 4);
  v7 = *((_DWORD *)a2 + 5);
  v8 = *((_DWORD *)a2 + 6);
  if ( v6 != 14 )
  {
    if ( v6 != 11 )
    {
      if ( v6 == 128 )
      {
        CServiceModule::OnSessionLogon(this, v8, 0);
        v13 = *((_DWORD *)this + 135);
        v14 = 0;
        if ( v13 )
        {
          v15 = *((_QWORD *)this + 66);
          while ( *(_QWORD *)(v15 + 16LL * v14) != *((_QWORD *)a2 + 4) )
          {
            if ( ++v14 >= v13 )
              goto LABEL_23;
          }
          UnregisterWait(*(HANDLE *)(v15 + 16LL * v14 + 8));
          CloseHandle(*(HANDLE *)(*((_QWORD *)this + 66) + 16LL * v14));
          CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((char *)this + 368, v14);
        }
        goto LABEL_23;
      }
      if ( v6 == 129 )
      {
        if ( CoInitializeEx(0LL, 2u) >= 0 )
        {
          rclsid.Data1 = -214362662;
          *(_DWORD *)&rclsid.Data2 = 1104934548;
          *(_DWORD *)rclsid.Data4 = -1381990744;
          *(_DWORD *)&rclsid.Data4[4] = -1023349182;
          ppv = 0LL;
          if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, 0LL);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            ppv = 0LL;
          }
          CoUninitialize();
        }
        goto LABEL_23;
      }
      if ( v5 == (CServiceModule *)&WPP_GLOBAL_Control )
        return 0LL;
      if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
      {
        WPP_SF_sll(*((_QWORD *)v5 + 2), 76, a3, (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent", v6, v7);
        goto LABEL_23;
      }
      goto LABEL_24;
    }
    v17 = *((_QWORD *)v5 + 7);
    if ( v17 )
    {
      memset_0(v27, 0, 0x36uLL);
      v26 = 56;
      v31 = 0x20000;
      v30 = MobTabEventGuid;
      v28 = 1;
      v29 = 1555;
      v32 = 1555;
      EtwLogTraceEvent(v17, &v26);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)v5 + 2),
        67LL,
        &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v18 = *((unsigned __int8 *)this + 64);
    v19 = *((_DWORD *)this + 19);
    CServiceModule::UpdateTabletHardwarePresenceStatus(this);
    CServiceModule::_AdjustServiceType(this, *((unsigned __int8 *)this + 64));
    v20 = *((unsigned __int8 *)this + 64);
    v21 = 0;
    if ( v19 != *((_DWORD *)this + 19) )
      v21 = 100;
    if ( v21 + v20 + 10 * v18 != 1 )
    {
      if ( v21 + v20 + 10 * v18 == 8 )
        goto LABEL_66;
      if ( v21 + v20 + 10 * v18 != 101 )
      {
        if ( v21 + v20 + 10 * v18 != 110 )
        {
          if ( v21 + v20 + 10 * v18 != 111 )
          {
LABEL_75:
            v5 = WPP_GLOBAL_Control;
            v23 = *((_QWORD *)WPP_GLOBAL_Control + 7);
            if ( !v23 )
              goto LABEL_24;
            memset_0(v27, 0, 0x36uLL);
            v26 = 56;
            v31 = 0x20000;
            v30 = MobTabEventGuid;
            v28 = 2;
            v29 = 1555;
            v32 = 1555;
            EtwLogTraceEvent(v23, &v26);
            goto LABEL_23;
          }
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              70LL,
              &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessScmEvent");
          }
          v22 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
          CServiceModule::StartEnabledPenProcesses(this);
          CServiceModule::ShutdownDisabledPenProcesses(this);
LABEL_74:
          CServiceModule::_CheckLicense(this, v22);
          goto LABEL_75;
        }
LABEL_66:
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            69LL,
            &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent");
        }
        v22 = CServiceModule::_EnableDisablePenProcessTypes(this, 0);
        CServiceModule::ShutdownDisabledPenProcesses(this);
        goto LABEL_74;
      }
    }
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        68LL,
        &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
    }
    v22 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
    CServiceModule::StartEnabledPenProcesses(this);
    goto LABEL_74;
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      71LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  v9 = v7 - 1;
  if ( !v9 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        72,
        (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    CServiceModule::OnConsoleConnect(this, v8);
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        73,
        (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    PenSession = CServiceModule::FindPenSession(this, v8);
    if ( PenSession < 0 )
      goto LABEL_24;
    v24 = *(_QWORD **)(*((_QWORD *)this + 32) + 8LL * (unsigned int)PenSession);
    if ( v24[2] )
    {
      if ( v24[3] && v24[5] )
        goto LABEL_24;
    }
    goto LABEL_15;
  }
  v11 = v10 - 3;
  if ( !v11 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        74,
        (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    CServiceModule::OnSessionLogon(this, v8, 1);
    goto LABEL_23;
  }
  if ( v11 == 1 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        75,
        (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
LABEL_15:
    CServiceModule::OnSessionLogoff(this, v8);
LABEL_23:
    v5 = WPP_GLOBAL_Control;
  }
LABEL_24:
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      77LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  return 0LL;
}
