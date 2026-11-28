/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400275BC
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FD80 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

void __fastcall CleanupAutoLogonCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  CMachine *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  __int64 v5; // r9
  unsigned __int32 v6; // eax
  NTSTATUS v7; // eax
  __int64 v8; // r9
  unsigned __int32 v9; // eax
  CMachine *v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-B8h] BYREF
  PVOID PolicyHandle; // [rsp+38h] [rbp-B0h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-A0h] BYREF
  int v17; // [rsp+58h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-58h] BYREF
  int *v20; // [rsp+B0h] [rbp-38h]
  __int64 v21; // [rsp+B8h] [rbp-30h]
  int *v22; // [rsp+C0h] [rbp-28h]
  __int64 v23; // [rsp+C8h] [rbp-20h]
  int v24; // [rsp+F8h] [rbp+10h] BYREF

  v24 = a2;
  phkResult = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  PolicyHandle = 0LL;
  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v15 = 0;
  CMachine::RegQueryDWORD(
    v3,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"ForceAutoLockOnLogon",
    0,
    (BYTE *)&v15);
  if ( v15 )
  {
    if ( CGlobalStore::GetWinLogonActivity(*(_QWORD *)a1)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v20 = &v24;
      v21 = 4LL;
      v17 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
      v22 = &v17;
      v23 = 4LL;
      TlgWrite(v4, &unk_140064AD0, (LPCGUID)(v5 + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !v24 )
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 92LL) = 1;
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &phkResult);
    if ( !v6 )
    {
      RegDeleteValueW(phkResult, L"AutoAdminLogon");
      RegDeleteValueW(phkResult, L"DefaultUserName");
      RegDeleteValueW(phkResult, L"DefaultDomainName");
      RegDeleteValueW(phkResult, L"AutoLogonCount");
      v7 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
      v8 = (unsigned int)v7;
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_38;
        }
        v11 = 40LL;
        v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
        v9 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
        if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741772 )
        {
          RtlInitUnicodeString(&DestinationString, L"DefaultPIN");
          v9 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
          if ( ((v9 + 0x80000000) & 0x80000000) != 0 || v9 == -1073741772 )
          {
            RegDeleteValueW(phkResult, L"ForceAutoLockOnLogon");
            goto LABEL_38;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_38;
          }
          v11 = 39LL;
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_38;
          }
          v11 = 38LL;
        }
        v8 = v9;
        v12 = *((_QWORD *)v10 + 2);
      }
      WPP_SF_D(v12, v11, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v8);
      goto LABEL_38;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v6);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
LABEL_38:
  RegCloseKey(phkResult);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
