/*
 * XREFs of ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400238F0
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x140009B00 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140023810 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     RegExists @ 0x140023A34 (RegExists.c)
 *     ?IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z @ 0x140023AE8 (-IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?InitializeDeviceEncryption@CSession@@QEAAXXZ @ 0x1400483AC (-InitializeDeviceEncryption@CSession@@QEAAXXZ.c)
 *     sub_140056234 @ 0x140056234 (sub_140056234.c)
 *     RegGetDword @ 0x14005666C (RegGetDword.c)
 *     UnattendLogW @ 0x1400567B8 (UnattendLogW.c)
 */

void __fastcall PerformPostOOBEWorkIfNecessary(struct _WLSM_GLOBAL_CONTEXT *a1, const unsigned __int16 *a2)
{
  CMachine *v3; // rcx
  __int64 v4; // rax
  HKEY v5; // rbx
  CSession *v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // [rsp+0h] [rbp-48h] BYREF
  HKEY CallbackContext; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *((_QWORD *)a1 + 3);
  if ( !v4 )
  {
    if ( v3 == (CMachine *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 2u )
      goto LABEL_14;
    WPP_SF_(*((_QWORD *)v3 + 2), 76LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
    goto LABEL_13;
  }
  if ( wil::IsDefaultSystemManagedAccount(*(LPCWCH *)(v4 + 88), a2) )
  {
LABEL_13:
    v3 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  if ( &v8 != (__int64 *)-80LL )
  {
    v5 = HKEY_LOCAL_MACHINE;
    if ( (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") == 1
      && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
    {
      goto LABEL_13;
    }
    CallbackContext = 0LL;
    if ( L"System\\Setup\\Status\\AuditBootVolatile" )
    {
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &CallbackContext)
        || (v5 = CallbackContext) == 0LL )
      {
        SetLastError(0);
        goto LABEL_10;
      }
    }
    else
    {
      CallbackContext = HKEY_LOCAL_MACHINE;
    }
    if ( L"System\\Setup\\Status\\AuditBootVolatile" )
      RegCloseKey(v5);
    SetLastError(0);
    goto LABEL_13;
  }
LABEL_10:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 73LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
  }
  LODWORD(CallbackContext) = 0;
  RtlQueryWnfStateData(&ChangeStamp, WNF_SHEL_OOBE_USER_LOGON_COMPLETE, sub_140027350, &CallbackContext, 0LL);
  if ( (_DWORD)CallbackContext )
    goto LABEL_13;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
  }
  CSession::InitializeDeviceEncryption(v6);
  UnattendLogW(
    0LL,
    L"OrchestratePublishWnfOobeUserLogonCompletion: Publishing WNF event for the OOBE user logon completion; completion flag = %s",
    L"TRUE");
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))sub_140056234)(WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 1LL);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_14:
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v3 + 2), 77LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
      return;
    }
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids, v7);
    goto LABEL_13;
  }
}
