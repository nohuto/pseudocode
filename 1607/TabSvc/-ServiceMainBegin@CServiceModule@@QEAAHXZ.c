/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004A40
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000A940 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004700 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x18000493C (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000528C (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005624 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180005730 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180005C08 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x180005E64 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18000622C (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006C40 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180006D90 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006DD0 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180006EF0 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180007060 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18000AA6C (-UpdateVersionString@@YAXXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE50 (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000AE9C (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x1800180C8 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180018928 (WPP_SF_sD.c)
 *     WPP_SF_sS @ 0x1800189F0 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x180018C00 (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  CServiceModule *v1; // rcx
  __int64 v2; // rbx
  const unsigned __int16 *v3; // rdx
  const unsigned __int16 *v4; // rdx
  signed int SecurityDescriptor; // esi
  unsigned int v6; // r14d
  unsigned int v7; // r8d
  const unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  unsigned int v10; // r8d
  const unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  CServiceModule *v13; // rcx
  unsigned __int8 v14; // al
  int v15; // ebx
  int v16; // eax
  CServiceModule *v17; // rax
  __int64 v18; // rbx
  char v20; // al
  char LastError; // al
  char v22; // al
  char v23; // al
  char v24; // al
  const wchar_t *v25; // rax
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v28; // [rsp+60h] [rbp-31h]
  __int64 v29; // [rsp+68h] [rbp-29h]
  const unsigned __int16 *v30; // [rsp+70h] [rbp-21h]
  const unsigned __int16 *v31; // [rsp+78h] [rbp-19h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+80h] [rbp-11h] BYREF
  __int128 v33; // [rsp+98h] [rbp+7h]
  int v34; // [rsp+ACh] [rbp+1Bh]
  int v35; // [rsp+B0h] [rbp+1Fh]

  v29 = -2LL;
  v1 = WPP_GLOBAL_Control;
  v2 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v2 )
  {
    memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
    LOWORD(EventAttributes.nLength) = 56;
    v34 = 0x20000;
    *((_BYTE *)&EventAttributes.nLength + 4) = 1;
    *((_WORD *)&EventAttributes.nLength + 3) = 1553;
    v33 = MobTabEventGuid;
    v35 = 1553;
    EtwLogTraceEvent(v2, &EventAttributes);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v1 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v1 + 2),
      114LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  dword_180024914 = 2;
  dword_18002491C = 0;
  *(__int64 *)((char *)&qword_180024920 + 4) = 0LL;
  hRecipient = RegisterServiceCtrlHandlerExW(
                 L"TabletInputService",
                 (LPHANDLER_FUNCTION_EX)CServiceModule::ServiceHandler,
                 0LL);
  if ( hRecipient )
  {
    CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
    qword_180024998 = (__int64)CreateSystemEvent((LPCWSTR *)off_18001B1D8);
    if ( !qword_180024998 )
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        LastError = GetLastError();
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          116,
          (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
          LastError);
        v17 = WPP_GLOBAL_Control;
      }
      SecurityDescriptor = -2147467259;
      v6 = 1;
      goto LABEL_89;
    }
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL);
    }
    qword_1800249A0 = (__int64)CreateSystemEvent((LPCWSTR *)off_18001B1C8);
    if ( !qword_1800249A0
      && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v22 = GetLastError();
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        118,
        (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        v22);
    }
    Block[0] = 0LL;
    Block[1] = 0LL;
    v28 = 0;
    SecurityDescriptor = StringSd::SetOwner((StringSd *)Block, v3);
    v6 = 1;
    if ( SecurityDescriptor < 0
      || (SecurityDescriptor = StringSd::SetGroup((StringSd *)Block, v4), SecurityDescriptor < 0) )
    {
      operator delete(Block[0]);
      goto LABEL_38;
    }
    v8 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)2, v7);
    v9 = (unsigned __int16 *)v8;
    v30 = v8;
    if ( v8 )
    {
      SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v8);
      if ( SecurityDescriptor >= 0 )
      {
        v11 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000, v10);
        v12 = (unsigned __int16 *)v11;
        v31 = v11;
        if ( !v11 )
        {
          SecurityDescriptor = -2147024882;
          operator delete[](0LL);
          operator delete[](v9);
          operator delete(Block[0]);
          v6 = 1;
          goto LABEL_88;
        }
        SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v11);
        if ( SecurityDescriptor < 0 )
        {
          operator delete[](v12);
        }
        else
        {
          hMem = 0LL;
          SecurityDescriptor = StringSd::GetSecurityDescriptor((StringSd *)Block, &hMem);
          if ( SecurityDescriptor >= 0 )
          {
            EventAttributes.nLength = 24;
            EventAttributes.lpSecurityDescriptor = hMem;
            EventAttributes.bInheritHandle = 0;
            qword_180024990 = (__int64)CreateEventW(&EventAttributes, 1, 0, L"Global\\TabletHardwarePresent");
            if ( qword_180024990 )
            {
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 120LL);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                v23 = GetLastError();
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  119,
                  (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
                  (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                  v23);
              }
              SecurityDescriptor = -2147467259;
            }
            LocalFree(hMem);
            operator delete[](v12);
            operator delete[](v9);
            operator delete(Block[0]);
            if ( SecurityDescriptor >= 0 )
            {
              hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
              dword_180024944 = hMem != 0LL;
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  121,
                  (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
                  (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                  hMem != 0LL);
              }
              SH<void *,SH_HANDLE>::Reset(&hMem);
              CServiceModule::CreateAdjustedProcessToken(v13);
              EventAttributes.nLength = 32;
              *(&EventAttributes.nLength + 1) = 5;
              HidD_GetHidGuid((LPGUID)((char *)&EventAttributes.lpSecurityDescriptor + 4));
              *(&TokenHandle + 1) = RegisterDeviceNotificationW(hRecipient, &EventAttributes, 1u);
              if ( *(&TokenHandle + 1) )
              {
                if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
                {
                  WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 123LL);
                }
              }
              else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                     && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                v24 = GetLastError();
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  122,
                  (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
                  (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                  v24);
              }
              UpdateVersionString();
              CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)&_Module);
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                v25 = L"PRESENT";
                if ( !byte_180024940 )
                  v25 = L"not present";
                WPP_SF_sS(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  124,
                  (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
                  (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                  (__int64)v25);
              }
              v14 = byte_180024940;
              if ( !byte_180024940 )
              {
                if ( GetSystemMetrics(67) || dword_180024944 || (_DWORD)qword_180024948 )
                {
                  v17 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                  {
                    WPP_SF_s(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      125LL,
                      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
                      "PENSERVICE_CServiceModule::ServiceMainBegin");
                    v17 = WPP_GLOBAL_Control;
                  }
                  SecurityDescriptor = -2147467259;
                  goto LABEL_89;
                }
                v14 = byte_180024940;
              }
              v15 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)&_Module, v14);
              CServiceModule::StartEnabledPenProcesses((CServiceModule *)&_Module);
              CServiceModule::_CheckLicense((CServiceModule *)&_Module, v15);
              *(_QWORD *)&xmmword_180024970 = _beginthreadex(
                                                0LL,
                                                0,
                                                CServiceModule::MonitorThreadProc,
                                                0LL,
                                                0,
                                                (unsigned int *)&hMem);
              if ( (_QWORD)xmmword_180024970 )
                WaitForSingleObject(*((HANDLE *)&xmmword_180024970 + 1), 0xFFFFFFFF);
              if ( _Module )
              {
                v16 = (*(__int64 (__fastcall **)(HANDLE *, const WCHAR *, _QWORD, void (__fastcall *)(void *, unsigned __int8), __int64 *, int))(_Module + 192))(
                        &WaitHandle,
                        L"TabletInputService",
                        *(&WaitHandle + 1),
                        CServiceModule::ServiceStopCallback,
                        &_Module,
                        24);
                if ( v16 )
                {
                  if ( v16 > 0 )
                    SecurityDescriptor = (unsigned __int16)v16 | 0x80070000;
                  else
                    SecurityDescriptor = v16;
                }
LABEL_38:
                if ( SecurityDescriptor >= 0 )
                  goto LABEL_39;
                goto LABEL_88;
              }
              SecurityDescriptor = -2147418113;
            }
LABEL_88:
            v17 = WPP_GLOBAL_Control;
LABEL_89:
            if ( (_QWORD)xmmword_180024970 )
            {
              CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
              v17 = WPP_GLOBAL_Control;
            }
            if ( v17 == (CServiceModule *)&WPP_GLOBAL_Control )
              goto LABEL_43;
            if ( (*((_BYTE *)v17 + 28) & 4) == 0 )
            {
LABEL_40:
              if ( v17 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 0x10) != 0 )
              {
                WPP_SF_s(
                  *((_QWORD *)v17 + 2),
                  127LL,
                  &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
                  "PENSERVICE_CServiceModule::ServiceMainBegin");
                v17 = WPP_GLOBAL_Control;
              }
LABEL_43:
              v18 = *((_QWORD *)v17 + 7);
              if ( v18 )
              {
                memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
                LOWORD(EventAttributes.nLength) = 56;
                v34 = 0x20000;
                *((_BYTE *)&EventAttributes.nLength + 4) = 2;
                *((_WORD *)&EventAttributes.nLength + 3) = 1553;
                v33 = MobTabEventGuid;
                v35 = 1553;
                EtwLogTraceEvent(v18, &EventAttributes);
              }
              if ( SecurityDescriptor < 0 )
                return 0;
              return v6;
            }
            WPP_SF_s(
              *((_QWORD *)v17 + 2),
              126LL,
              &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
              "PENSERVICE_CServiceModule::ServiceMainBegin");
LABEL_39:
            v17 = WPP_GLOBAL_Control;
            goto LABEL_40;
          }
          LocalFree(hMem);
          operator delete[](v12);
        }
      }
      operator delete[](v9);
      operator delete(Block[0]);
      goto LABEL_38;
    }
    SecurityDescriptor = -2147024882;
    operator delete[](0LL);
    operator delete(Block[0]);
    v6 = 1;
    goto LABEL_88;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v20 = GetLastError();
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      115,
      (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v20);
  }
  return 0LL;
}
