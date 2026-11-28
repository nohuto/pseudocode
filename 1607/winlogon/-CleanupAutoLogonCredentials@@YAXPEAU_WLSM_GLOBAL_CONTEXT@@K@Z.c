/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400064BC
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140009BD0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14001E3A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 */

void __fastcall CleanupAutoLogonCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  CMachine *v3; // rcx
  char v4; // al
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r9
  unsigned __int32 v7; // eax
  NTSTATUS v8; // eax
  __int64 v9; // r9
  unsigned __int32 v10; // eax
  CMachine *v11; // rcx
  __int64 v12; // rdx
  unsigned __int32 v13; // eax
  HKEY phkResult; // [rsp+30h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-B0h] BYREF
  PVOID PolicyHandle; // [rsp+40h] [rbp-A8h] BYREF
  int v17; // [rsp+48h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-58h] BYREF
  int *v21; // [rsp+B0h] [rbp-38h]
  __int64 v22; // [rsp+B8h] [rbp-30h]
  int *v23; // [rsp+C0h] [rbp-28h]
  __int64 v24; // [rsp+C8h] [rbp-20h]
  int v25; // [rsp+F8h] [rbp+10h] BYREF

  v25 = a2;
  phkResult = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  PolicyHandle = 0LL;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v15 = 0;
  if ( *((int *)a1 + 11) >= 0 && *((_DWORD *)a1 + 12) == -1073741232 )
  {
    v4 = 1;
    *((_DWORD *)a1 + 12) = 0;
  }
  else
  {
    CMachine::RegQueryDWORD(
      v3,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"ForceAutoLockOnLogon",
      0,
      &v15);
    if ( v15 )
      goto LABEL_12;
    v4 = 0;
  }
  if ( !v4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
    goto LABEL_42;
  }
LABEL_12:
  if ( CGlobalStore::GetWinLogonActivity(*(_QWORD *)a1)
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v21 = &v25;
    v22 = 4LL;
    v17 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
    v23 = &v17;
    v24 = 4LL;
    TlgWrite(v5, &unk_140078E16, (LPCGUID)(v6 + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v25 )
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 92LL) = 1;
  v7 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x2001Fu,
         &phkResult);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v7);
    }
  }
  else
  {
    RegDeleteValueW(phkResult, L"AutoAdminLogon");
    RegDeleteValueW(phkResult, L"DefaultUserName");
    RegDeleteValueW(phkResult, L"DefaultDomainName");
    RegDeleteValueW(phkResult, L"AutoLogonCount");
    v8 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
    v9 = (unsigned int)v8;
    if ( v8 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_42;
      }
      v12 = 40LL;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
      v10 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
      v9 = v10;
      if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741772 )
      {
        RtlInitUnicodeString(&DestinationString, L"DefaultPIN");
        v13 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
        v9 = v13;
        if ( ((v13 + 0x80000000) & 0x80000000) != 0 || v13 == -1073741772 )
        {
          RegDeleteValueW(phkResult, L"ForceAutoLockOnLogon");
          goto LABEL_42;
        }
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_42;
        }
        v12 = 39LL;
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_42;
        }
        v12 = 38LL;
      }
    }
    WPP_SF_D(*((_QWORD *)v11 + 2), v12, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v9);
  }
LABEL_42:
  RegCloseKey(phkResult);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
