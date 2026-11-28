/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001480
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18000A750 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002894 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x18000486C (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180004E7C (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004F64 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180005588 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005624 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180005730 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180005C08 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x180005E64 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180006308 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180018378 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180018928 (WPP_SF_sD.c)
 *     WPP_SF_sll @ 0x180018B74 (WPP_SF_sll.c)
 */

__int64 __fastcall CServiceModule::_ProcessScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2, int a3)
{
  CServiceModule *v5; // r11
  int v6; // eax
  int v7; // edi
  unsigned int v8; // esi
  int v9; // edi
  int v10; // edi
  unsigned int v12; // r8d
  unsigned int v13; // esi
  __int64 v14; // rcx
  int PenSession; // eax
  __int64 v16; // rbx
  int v17; // edi
  int v18; // ebx
  int v19; // ecx
  int v20; // esi
  int v21; // ebx
  __int64 v22; // rbx
  _QWORD *v23; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-39h] BYREF
  __int16 v25; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v26[2]; // [rsp+3Ah] [rbp-2Fh] BYREF
  char v27; // [rsp+3Ch] [rbp-2Dh]
  __int16 v28; // [rsp+3Eh] [rbp-2Bh]
  __int128 v29; // [rsp+50h] [rbp-19h]
  int v30; // [rsp+64h] [rbp-5h]
  int v31; // [rsp+68h] [rbp-1h]
  IID rclsid; // [rsp+70h] [rbp+7h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      66LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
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
        v12 = *((_DWORD *)this + 135);
        v13 = 0;
        if ( v12 )
        {
          v14 = *((_QWORD *)this + 66);
          while ( *(_QWORD *)(v14 + 16LL * v13) != *((_QWORD *)a2 + 4) )
          {
            if ( ++v13 >= v12 )
              goto LABEL_23;
          }
          UnregisterWait(*(HANDLE *)(v14 + 16LL * v13 + 8));
          CloseHandle(*(HANDLE *)(*((_QWORD *)this + 66) + 16LL * v13));
          CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((char *)this + 368, v13);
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
    v16 = *((_QWORD *)v5 + 7);
    if ( v16 )
    {
      memset_0(v26, 0, 0x36uLL);
      v25 = 56;
      v30 = 0x20000;
      v29 = MobTabEventGuid;
      v27 = 1;
      v28 = 1555;
      v31 = 1555;
      EtwLogTraceEvent(v16, &v25);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)v5 + 2),
        67LL,
        &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v17 = *((unsigned __int8 *)this + 64);
    v18 = *((_DWORD *)this + 19);
    CServiceModule::UpdateTabletHardwarePresenceStatus(this);
    CServiceModule::_AdjustServiceType(this, *((unsigned __int8 *)this + 64));
    v19 = *((unsigned __int8 *)this + 64);
    v20 = 0;
    if ( v18 != *((_DWORD *)this + 19) )
      v20 = 100;
    if ( v20 + v19 + 10 * v17 != 1 )
    {
      if ( v20 + v19 + 10 * v17 == 8 )
        goto LABEL_66;
      if ( v20 + v19 + 10 * v17 != 101 )
      {
        if ( v20 + v19 + 10 * v17 != 110 )
        {
          if ( v20 + v19 + 10 * v17 != 111 )
          {
LABEL_75:
            v5 = WPP_GLOBAL_Control;
            v22 = *((_QWORD *)WPP_GLOBAL_Control + 7);
            if ( !v22 )
              goto LABEL_24;
            memset_0(v26, 0, 0x36uLL);
            v25 = 56;
            v30 = 0x20000;
            v29 = MobTabEventGuid;
            v27 = 2;
            v28 = 1555;
            v31 = 1555;
            EtwLogTraceEvent(v22, &v25);
            goto LABEL_23;
          }
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              70LL,
              &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessScmEvent");
          }
          v21 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
          CServiceModule::StartEnabledPenProcesses(this);
          CServiceModule::ShutdownDisabledPenProcesses(this);
LABEL_74:
          CServiceModule::_CheckLicense(this, v21);
          goto LABEL_75;
        }
LABEL_66:
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            69LL,
            &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent");
        }
        v21 = CServiceModule::_EnableDisablePenProcessTypes(this, 0);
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
        &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
    }
    v21 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
    CServiceModule::StartEnabledPenProcesses(this);
    goto LABEL_74;
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      71LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  if ( v7 == 5 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sD(
        *((_QWORD *)v5 + 2),
        74,
        (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    CServiceModule::OnSessionLogon(this, v8, 1);
    goto LABEL_23;
  }
  v9 = v7 - 1;
  if ( !v9 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sD(
        *((_QWORD *)v5 + 2),
        72,
        (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    CServiceModule::OnConsoleConnect(this, v8);
    goto LABEL_23;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sD(
        *((_QWORD *)v5 + 2),
        73,
        (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    PenSession = CServiceModule::FindPenSession(this, v8);
    if ( PenSession < 0 )
      goto LABEL_24;
    v23 = *(_QWORD **)(*((_QWORD *)this + 32) + 8LL * (unsigned int)PenSession);
    if ( v23[2] )
    {
      if ( v23[3] && v23[5] )
        goto LABEL_24;
    }
    goto LABEL_15;
  }
  if ( v10 == 4 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sD(
        *((_QWORD *)v5 + 2),
        75,
        (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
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
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  return 0LL;
}
