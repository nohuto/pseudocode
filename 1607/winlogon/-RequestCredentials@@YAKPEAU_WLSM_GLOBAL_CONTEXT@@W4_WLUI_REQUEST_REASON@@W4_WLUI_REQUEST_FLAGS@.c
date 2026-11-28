/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140027C20
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B200 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiRequestCredentials @ 0x14000C510 (WluiRequestCredentials.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140026EA0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140028B20 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002D584 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002DC64 (IsMinCredGetLogonTypePresent.c)
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z @ 0x14005F104 (-FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14005F3D8 (-FixGroupMembership@@YAKXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x140060728 (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 */

unsigned int __fastcall RequestCredentials(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int v7; // r14d
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int result; // eax
  _LUID *v14; // rax
  _LUID *v15; // rbx
  __int64 v16; // rax
  const WCHAR *v17; // rbx
  void *v18; // rax
  const void **v19; // rdx
  void *v20; // rax
  __int64 v21; // rdx
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  unsigned int v27; // r15d
  char *v28; // rax
  char *v29; // rsi
  unsigned __int16 v30; // ax
  unsigned int v31; // r14d
  unsigned __int16 *v32; // rsi
  unsigned int v33; // [rsp+20h] [rbp-E0h]
  unsigned int v34; // [rsp+30h] [rbp-D0h]
  int v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  _LUID SourceLuid; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v37[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 Src[264]; // [rsp+470h] [rbp+370h] BYREF

  v7 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(a1, a2) )
    {
      *(_QWORD *)v35 = 0LL;
      result = WinStationGetUserCredentials(v35);
      if ( !result )
      {
        v20 = WLAlloc(*(unsigned int *)(*(_QWORD *)v35 + 8LL));
        if ( v20 )
        {
          v21 = *(_QWORD *)v35;
          *(_OWORD *)a5 = **(_OWORD **)v35;
          *(_QWORD *)(a5 + 16) = v20;
          memcpy_0(v20, *(const void **)(v21 + 16), *(unsigned int *)(v21 + 8));
          WinStationFreeUserCredentials(*(_QWORD *)v35);
          goto LABEL_61;
        }
        WinStationFreeUserCredentials(*(_QWORD *)v35);
        return 14;
      }
    }
    else
    {
      memset_0(Src, 0, 0x208uLL);
      memset_0(v37, 0, 0x208uLL);
      memset_0(Name, 0, 0x208uLL);
      result = FixGroupMembership();
      if ( !result )
      {
        if ( !(unsigned int)FetchAutoLogonCredentials(Name, v22, v35, Src, v33, v37, v34)
          && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
           || !(unsigned int)MinCredGetLogonCredentials(Name, 260LL, v35, Src, 260, v37, 260)) )
        {
          return 13;
        }
        v23 = -1LL;
        v24 = -1LL;
        do
          ++v24;
        while ( Name[v24] );
        v25 = -1LL;
        do
          ++v25;
        while ( v37[v25] );
        v26 = v25 + v24;
        do
          ++v23;
        while ( Src[v23] );
        v27 = 2 * (v23 + v26) + 70;
        v28 = (char *)WLAlloc(v27);
        v15 = (_LUID *)v28;
        if ( v28 )
        {
          v29 = v28 + 64;
          v30 = WluipCopyToUnicodeString(
                  (unsigned __int16 *)Name,
                  (unsigned __int16 *)v28 + 32,
                  (struct _UNICODE_STRING *)(v28 + 24));
          v31 = HIWORD(v15[3].LowPart) + 64;
          v32 = (unsigned __int16 *)&v29[v30];
          v15[4] = (_LUID)64LL;
          if ( v35[0] )
          {
            v32 = (unsigned __int16 *)((char *)v32
                                     + WluipCopyToUnicodeString(Src, v32, (struct _UNICODE_STRING *)&v15[1]));
            v15[2] = (_LUID)v31;
            v31 += HIWORD(v15[1].LowPart);
          }
          else
          {
            v15[1].LowPart = 0;
            v15[2] = 0LL;
          }
          if ( v37[0] )
          {
            WluipCopyToUnicodeString(v37, v32, (struct _UNICODE_STRING *)&v15[5]);
            v15[6] = (_LUID)v31;
          }
          else
          {
            v15[5].LowPart = 0;
            v15[6] = 0LL;
          }
          v15->LowPart = 2;
          *(_DWORD *)(a5 + 8) = v27;
          goto LABEL_60;
        }
        return 14;
      }
    }
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( RtlGetActiveConsoleId() != *(_DWORD *)(v9 + 88)
      && (unsigned int)IsWinStationGetAllUserSessionsPresent(v11, v10) )
    {
      v35[0] = 0;
      SourceLuid = 0LL;
      result = WinStationGetRestrictedLogonInfo(v35, &SourceLuid);
      if ( result )
        return result;
      if ( v35[0] )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 284LL) = 1;
        v14 = (_LUID *)WLAlloc(0x40uLL);
        v15 = v14;
        if ( v14 )
        {
          v14->LowPart = 84;
          RtlCopyLuid(v14 + 7, &SourceLuid);
          *(_DWORD *)(a5 + 8) = 64;
LABEL_60:
          *(_QWORD *)(a5 + 16) = v15;
LABEL_61:
          if ( a6 )
            *a6 = 0;
          return 0;
        }
        return 14;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 228LL) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
      }
      if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() && IsUserManagerServiceAvailable() )
      {
        v16 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)v35 = 0LL;
        SourceLuid = 0LL;
        v17 = *(const WCHAR **)(v16 + 232);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x35u,
            (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids,
            *(const wchar_t **)(v16 + 232));
        }
        if ( ConvertStringSidToSidW(v17, (PSID *)&SourceLuid) )
        {
          if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD))UMgrGetCachedCredentials)(SourceLuid, v35) < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x37u,
                (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x36u,
                (__int64)&WPP_5d5c1d5efaca3226341c3bd20fb76915_Traceguids);
            }
            v18 = WLAlloc(*(unsigned int *)(*(_QWORD *)v35 + 8LL));
            if ( v18 )
            {
              v19 = *(const void ***)v35;
              *(_OWORD *)a5 = **(_OWORD **)v35;
              *(_QWORD *)(a5 + 16) = v18;
              memcpy_0(v18, v19[2], *((unsigned int *)v19 + 2));
              UMgrFreeUserCredentials(*(_QWORD *)v35);
              return 0;
            }
            UMgrFreeUserCredentials(*(_QWORD *)v35);
          }
        }
      }
    }
    return WluiRequestCredentials(v7, a3, v12, a5, a6);
  }
  return result;
}
