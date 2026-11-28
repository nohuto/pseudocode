/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x14001ED50
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EA60 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140005CF0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     WluiRequestCredentials @ 0x14001DA00 (WluiRequestCredentials.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400273E0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002B664 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002BCA4 (IsMinCredGetLogonTypePresent.c)
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1400385BC (WPP_SF_S.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z @ 0x14004CE28 (-FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14004D0FC (-FixGroupMembership@@YAKXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x14004E5BC (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 */

unsigned int __fastcall RequestCredentials(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v9; // r8
  unsigned int result; // eax
  _LUID *v11; // rax
  _LUID *v12; // rbx
  __int64 v13; // rax
  const WCHAR *v14; // rbx
  void *v15; // rax
  __int64 v16; // rdx
  void *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // r15d
  char *v25; // rax
  char *v26; // rsi
  unsigned __int16 v27; // ax
  unsigned int v28; // r14d
  unsigned __int16 *v29; // rsi
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  unsigned int v31; // [rsp+30h] [rbp-D0h]
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  _LUID SourceLuid; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v38; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v39[526]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR Name; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v41[526]; // [rsp+282h] [rbp+182h] BYREF
  unsigned __int16 Src; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v43[526]; // [rsp+492h] [rbp+392h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
    {
      v35 = 0LL;
      result = WinStationGetUserCredentials(&v35);
      if ( result )
        return result;
      v17 = WLAlloc(*(unsigned int *)(v35 + 8));
      if ( v17 )
      {
        v18 = v35;
        *(_OWORD *)a5 = *(_OWORD *)v35;
        *(_QWORD *)(a5 + 16) = v17;
        memcpy_0(v17, *(const void **)(v18 + 16), *(unsigned int *)(v18 + 8));
        WinStationFreeUserCredentials(v35);
        goto LABEL_60;
      }
      WinStationFreeUserCredentials(v35);
    }
    else
    {
      Src = 0;
      memset_0(v43, 0, 0x206uLL);
      v38 = 0;
      memset_0(v39, 0, 0x206uLL);
      Name = 0;
      memset_0(v41, 0, 0x206uLL);
      result = FixGroupMembership();
      if ( result )
        return result;
      if ( !(unsigned int)FetchAutoLogonCredentials(&Name, v19, &v32, &Src, v30, &v38, v31)
        && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
         || !(unsigned int)MinCredGetLogonCredentials(&Name, 260LL, &v32, &Src, 260, &v38, 260)) )
      {
        return 13;
      }
      v20 = -1LL;
      v21 = -1LL;
      do
        ++v21;
      while ( *(_WORD *)&v41[2 * v21 - 2] );
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)&v39[2 * v22 - 2] );
      v23 = v22 + v21;
      do
        ++v20;
      while ( *(_WORD *)&v43[2 * v20 - 2] );
      v24 = 2 * (v20 + v23) + 70;
      v25 = (char *)WLAlloc(v24);
      v12 = (_LUID *)v25;
      if ( v25 )
      {
        v26 = v25 + 64;
        v27 = WluipCopyToUnicodeString(
                (unsigned __int16 *)&Name,
                (unsigned __int16 *)v25 + 32,
                (struct _UNICODE_STRING *)(v25 + 24));
        v28 = HIWORD(v12[3].LowPart) + 64;
        v29 = (unsigned __int16 *)&v26[v27];
        v12[4] = (_LUID)64LL;
        if ( v32 )
        {
          v29 = (unsigned __int16 *)((char *)v29 + WluipCopyToUnicodeString(
                                                     &Src,
                                                     v29,
                                                     (struct _UNICODE_STRING *)&v12[1]));
          v12[2] = (_LUID)v28;
          v28 += HIWORD(v12[1].LowPart);
        }
        else
        {
          v12[1].LowPart = 0;
          v12[2] = 0LL;
        }
        if ( v38 )
        {
          WluipCopyToUnicodeString(&v38, v29, (struct _UNICODE_STRING *)&v12[5]);
          v12[6] = (_LUID)v28;
        }
        else
        {
          v12[5].LowPart = 0;
          v12[6] = 0LL;
        }
        v12->LowPart = 2;
        *(_DWORD *)(a5 + 8) = v24;
        goto LABEL_59;
      }
    }
    return 14;
  }
  if ( MEMORY[0x7FFE02D8] != *(_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL)
    && (unsigned int)IsWinStationGetAllUserSessionsPresent() )
  {
    v34 = 0;
    SourceLuid = 0LL;
    result = WinStationGetRestrictedLogonInfo(&v34, &SourceLuid);
    if ( result )
      return result;
    if ( v34 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) = 1;
      v11 = (_LUID *)WLAlloc(0x40uLL);
      v12 = v11;
      if ( v11 )
      {
        v11->LowPart = 84;
        RtlCopyLuid(v11 + 7, &SourceLuid);
        *(_DWORD *)(a5 + 8) = 64;
LABEL_59:
        *(_QWORD *)(a5 + 16) = v12;
LABEL_60:
        if ( a6 )
          *a6 = 0;
        return 0;
      }
      return 14;
    }
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 16) + 236LL) )
    return WluiRequestCredentials(a2, a3, v9, a5, (__int64)a6);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
  }
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !IsUserManagerServiceAvailable() )
    return WluiRequestCredentials(a2, a3, v9, a5, (__int64)a6);
  v13 = *(_QWORD *)(a1 + 16);
  v33 = 0LL;
  Sid = 0LL;
  v14 = *(const WCHAR **)(v13 + 240);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      53LL,
      &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids,
      *(_QWORD *)(v13 + 240));
  }
  if ( !ConvertStringSidToSidW(v14, &Sid) )
    return WluiRequestCredentials(a2, a3, v9, a5, (__int64)a6);
  if ( (int)UMgrGetCachedCredentials(Sid, &v33) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
    }
    return WluiRequestCredentials(a2, a3, v9, a5, (__int64)a6);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_240caf6ecbc2f09bc8628c41c74f6e1f_Traceguids);
  }
  v15 = WLAlloc(*(unsigned int *)(v33 + 8));
  if ( !v15 )
  {
    UMgrFreeUserCredentials(v33);
    return WluiRequestCredentials(a2, a3, v9, a5, (__int64)a6);
  }
  v16 = v33;
  *(_OWORD *)a5 = *(_OWORD *)v33;
  *(_QWORD *)(a5 + 16) = v15;
  memcpy_0(v15, *(const void **)(v16 + 16), *(unsigned int *)(v16 + 8));
  UMgrFreeUserCredentials(v33);
  return 0;
}
