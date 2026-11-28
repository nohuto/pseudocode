/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000E2C0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180007074 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180007B08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x180007F28 (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180008950 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180008B8C (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x180008C90 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180009014 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x1800092CC (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x1800096D4 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180009800 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x1800098D0 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180009908 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180009954 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000A500 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18000E5A0 (-UpdateVersionString@@YAXXZ.c)
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000EA7C (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180020624 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180021E80 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x180022058 (WPP_SF_sq.c)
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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  CServiceModule *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  CServiceModule *v19; // rcx
  unsigned __int8 v20; // al
  int v21; // ebx
  int v22; // eax
  __int64 v23; // rbx
  char v25; // al
  char LastError; // al
  char v27; // al
  unsigned __int16 *v28; // rcx
  char v29; // al
  char v30; // al
  const wchar_t *v31; // rax
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v34; // [rsp+60h] [rbp-31h]
  __int64 v35; // [rsp+68h] [rbp-29h]
  const unsigned __int16 *v36; // [rsp+70h] [rbp-21h]
  const unsigned __int16 *v37; // [rsp+78h] [rbp-19h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+80h] [rbp-11h] BYREF
  __int128 v39; // [rsp+98h] [rbp+7h]
  int v40; // [rsp+ACh] [rbp+1Bh]
  int v41; // [rsp+B0h] [rbp+1Fh]

  v35 = -2LL;
  v1 = WPP_GLOBAL_Control;
  v2 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v2 )
  {
    memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
    LOWORD(EventAttributes.nLength) = 56;
    v40 = 0x20000;
    *((_BYTE *)&EventAttributes.nLength + 4) = 1;
    *((_WORD *)&EventAttributes.nLength + 3) = 1553;
    v39 = MobTabEventGuid;
    v41 = 1553;
    EtwLogTraceEvent(v2, &EventAttributes);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v1 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v1 + 2),
      116LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  dword_18002FC14 = 2;
  dword_18002FC1C = 0;
  *(__int64 *)((char *)&qword_18002FC20 + 4) = 0LL;
  hRecipient = RegisterServiceCtrlHandlerExW(
                 L"TabletInputService",
                 (LPHANDLER_FUNCTION_EX)CServiceModule::ServiceHandler,
                 0LL);
  if ( hRecipient )
  {
    CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
    qword_18002FC98 = (__int64)CreateSystemEvent((LPCWSTR *)off_180024010);
    if ( !qword_18002FC98 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        LastError = GetLastError();
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          118,
          (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
          LastError);
      }
      SecurityDescriptor = -2147467259;
      v6 = 1;
      goto LABEL_80;
    }
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL);
    }
    qword_18002FCA0 = (__int64)CreateSystemEvent((LPCWSTR *)off_180024000);
    if ( !qword_18002FCA0
      && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v27 = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        120,
        (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        v27);
    }
    Block[0] = 0LL;
    Block[1] = 0LL;
    v34 = 0;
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
    v36 = v8;
    if ( v8 )
    {
      SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v8);
      if ( SecurityDescriptor < 0 )
        goto LABEL_64;
      v11 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000, v10);
      v12 = (unsigned __int16 *)v11;
      v37 = v11;
      if ( v11 )
      {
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
            qword_18002FC90 = (__int64)CreateEventW(&EventAttributes, 1, 0, L"Global\\TabletHardwarePresent");
            if ( qword_18002FC90 )
            {
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL);
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              {
                v29 = GetLastError();
                WPP_SF_sd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  121,
                  (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                  (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                  v29);
              }
              wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(v14, v13, v15);
            }
            LocalFree(hMem);
            operator delete[](v12);
            operator delete[](v9);
            operator delete(Block[0]);
            hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
            dword_18002FC44 = hMem != 0LL;
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                123,
                (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                hMem != 0LL);
            }
            SH<void *,SH_HANDLE>::Reset(&hMem);
            CServiceModule::CreateAdjustedProcessToken(v16);
            EventAttributes.nLength = 32;
            *(&EventAttributes.nLength + 1) = 5;
            HidD_GetHidGuid((LPGUID)((char *)&EventAttributes.lpSecurityDescriptor + 4));
            *(&TokenHandle + 1) = RegisterDeviceNotificationW(hRecipient, &EventAttributes, 1u);
            if ( *(&TokenHandle + 1) )
            {
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL);
              }
            }
            else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            {
              v30 = GetLastError();
              WPP_SF_sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                124,
                (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                v30);
            }
            UpdateVersionString();
            CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)&_Module);
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              v31 = L"PRESENT";
              if ( !byte_18002FC40 )
                v31 = L"not present";
              WPP_SF_sS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                126,
                (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                (__int64)v31);
            }
            v20 = byte_18002FC40;
            if ( !byte_18002FC40 )
            {
              wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(
                (__int64)v19,
                v17,
                v18);
              v20 = byte_18002FC40;
            }
            v21 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)&_Module, v20);
            CServiceModule::StartEnabledPenProcesses((CServiceModule *)&_Module);
            CServiceModule::_CheckLicense((CServiceModule *)&_Module, v21);
            *(_QWORD *)&xmmword_18002FC70 = _beginthreadex(
                                              0LL,
                                              0,
                                              CServiceModule::MonitorThreadProc,
                                              0LL,
                                              0,
                                              (unsigned int *)&hMem);
            if ( (_QWORD)xmmword_18002FC70 )
              WaitForSingleObject(*((HANDLE *)&xmmword_18002FC70 + 1), 0xFFFFFFFF);
            if ( _Module )
            {
              v22 = (*(__int64 (__fastcall **)(HANDLE *, const WCHAR *, _QWORD, void (__fastcall *)(void *, unsigned __int8), __int64 *, int))(_Module + 192))(
                      &WaitHandle,
                      L"TabletInputService",
                      *(&WaitHandle + 1),
                      CServiceModule::ServiceStopCallback,
                      &_Module,
                      24);
              if ( v22 )
              {
                if ( v22 > 0 )
                  SecurityDescriptor = (unsigned __int16)v22 | 0x80070000;
                else
                  SecurityDescriptor = v22;
              }
LABEL_38:
              if ( SecurityDescriptor >= 0 )
                goto LABEL_39;
              goto LABEL_80;
            }
            SecurityDescriptor = -2147418113;
LABEL_80:
            if ( (_QWORD)xmmword_18002FC70 )
              CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
            if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
              goto LABEL_42;
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                128LL,
                &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                "PENSERVICE_CServiceModule::ServiceMainBegin");
LABEL_39:
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                129LL,
                &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
                "PENSERVICE_CServiceModule::ServiceMainBegin");
            }
LABEL_42:
            v23 = *((_QWORD *)WPP_GLOBAL_Control + 7);
            if ( v23 )
            {
              memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
              LOWORD(EventAttributes.nLength) = 56;
              v40 = 0x20000;
              *((_BYTE *)&EventAttributes.nLength + 4) = 2;
              *((_WORD *)&EventAttributes.nLength + 3) = 1553;
              v39 = MobTabEventGuid;
              v41 = 1553;
              EtwLogTraceEvent(v23, &EventAttributes);
            }
            if ( SecurityDescriptor < 0 )
              return 0;
            return v6;
          }
          LocalFree(hMem);
          operator delete[](v12);
        }
LABEL_64:
        operator delete[](v9);
        operator delete(Block[0]);
        goto LABEL_38;
      }
      SecurityDescriptor = -2147024882;
      operator delete[](0LL);
      v28 = v9;
    }
    else
    {
      SecurityDescriptor = -2147024882;
      v28 = 0LL;
    }
    operator delete[](v28);
    operator delete(Block[0]);
    v6 = 1;
    goto LABEL_80;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v25 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      117,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v25);
  }
  return 0LL;
}
