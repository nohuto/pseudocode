/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140024FAC
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024B70 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x140008FB0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     WluiRequestCredentials @ 0x140009B74 (WluiRequestCredentials.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14002A5A4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14002ABC4 (IsMinCredGetLogonTypePresent.c)
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z @ 0x14004B9E8 (-FetchAutoLogonCredentials@@YAHPEAGKPEAH0K0K@Z.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x14004BCBC (-FixGroupMembership@@YAKXZ.c)
 *     ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x14004D07C (-WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z.c)
 */

unsigned int __fastcall RequestCredentials(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  int v7; // esi
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int result; // eax
  _LUID *v12; // rax
  _LUID *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v15; // rbx
  void *v16; // rax
  __int64 v17; // rdx
  void *v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // r15d
  char *v26; // rax
  char *v27; // rsi
  unsigned __int16 v28; // ax
  unsigned int v29; // r14d
  unsigned __int16 *v30; // rsi
  unsigned int v31; // [rsp+20h] [rbp-E0h]
  unsigned int v32; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  _LUID SourceLuid; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v39; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v40[526]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR Name; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v42[526]; // [rsp+282h] [rbp+182h] BYREF
  unsigned __int16 Src; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v44[526]; // [rsp+492h] [rbp+392h] BYREF

  v7 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(a1, a2) )
    {
      v36 = 0LL;
      result = WinStationGetUserCredentials(&v36);
      if ( result )
        return result;
      v18 = WLAlloc(*(unsigned int *)(v36 + 8));
      if ( v18 )
      {
        v19 = v36;
        *(_OWORD *)a5 = *(_OWORD *)v36;
        *(_QWORD *)(a5 + 16) = v18;
        memcpy_0(v18, *(const void **)(v19 + 16), *(unsigned int *)(v19 + 8));
        WinStationFreeUserCredentials(v36);
        goto LABEL_60;
      }
      WinStationFreeUserCredentials(v36);
    }
    else
    {
      Src = 0;
      memset_0(v44, 0, 0x206uLL);
      v39 = 0;
      memset_0(v40, 0, 0x206uLL);
      Name = 0;
      memset_0(v42, 0, 0x206uLL);
      result = FixGroupMembership();
      if ( result )
        return result;
      if ( !(unsigned int)FetchAutoLogonCredentials(&Name, v20, &v33, &Src, v31, &v39, v32)
        && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
         || !(unsigned int)MinCredGetLogonCredentials(&Name, 260LL, &v33, &Src, 260, &v39, 260)) )
      {
        return 13;
      }
      v21 = -1LL;
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)&v42[2 * v22 - 2] );
      v23 = -1LL;
      do
        ++v23;
      while ( *(_WORD *)&v40[2 * v23 - 2] );
      v24 = v23 + v22;
      do
        ++v21;
      while ( *(_WORD *)&v44[2 * v21 - 2] );
      v25 = 2 * (v21 + v24) + 70;
      v26 = (char *)WLAlloc(v25);
      v13 = (_LUID *)v26;
      if ( v26 )
      {
        v27 = v26 + 64;
        v28 = WluipCopyToUnicodeString(
                (unsigned __int16 *)&Name,
                (unsigned __int16 *)v26 + 32,
                (struct _UNICODE_STRING *)(v26 + 24));
        v29 = HIWORD(v13[3].LowPart) + 64;
        v30 = (unsigned __int16 *)&v27[v28];
        v13[4] = (_LUID)64LL;
        if ( v33 )
        {
          v30 = (unsigned __int16 *)((char *)v30 + WluipCopyToUnicodeString(
                                                     &Src,
                                                     v30,
                                                     (struct _UNICODE_STRING *)&v13[1]));
          v13[2] = (_LUID)v29;
          v29 += HIWORD(v13[1].LowPart);
        }
        else
        {
          v13[1].LowPart = 0;
          v13[2] = 0LL;
        }
        if ( v39 )
        {
          WluipCopyToUnicodeString(&v39, v30, (struct _UNICODE_STRING *)&v13[5]);
          v13[6] = (_LUID)v29;
        }
        else
        {
          v13[5].LowPart = 0;
          v13[6] = 0LL;
        }
        v13->LowPart = 2;
        *(_DWORD *)(a5 + 8) = v25;
        goto LABEL_59;
      }
    }
    return 14;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( MEMORY[0x7FFE02D8] != *(_DWORD *)(v10 + 88) && (unsigned int)IsWinStationGetAllUserSessionsPresent(v10, a2) )
  {
    v35 = 0;
    SourceLuid = 0LL;
    result = WinStationGetRestrictedLogonInfo(&v35, &SourceLuid);
    if ( result )
      return result;
    if ( v35 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) = 1;
      v12 = (_LUID *)WLAlloc(0x40uLL);
      v13 = v12;
      if ( v12 )
      {
        v12->LowPart = 84;
        RtlCopyLuid(v12 + 7, &SourceLuid);
        *(_DWORD *)(a5 + 8) = 64;
LABEL_59:
        *(_QWORD *)(a5 + 16) = v13;
LABEL_60:
        if ( a6 )
          *a6 = 0;
        return 0;
      }
      return 14;
    }
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 16) + 236LL) )
    return WluiRequestCredentials(v7, a3, v9, a5, (__int64)a6);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids);
  }
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() || !IsUserManagerServiceAvailable() )
    return WluiRequestCredentials(v7, a3, v9, a5, (__int64)a6);
  v14 = *(_QWORD *)(a1 + 16);
  v34 = 0LL;
  Sid = 0LL;
  v15 = *(const WCHAR **)(v14 + 240);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      51LL,
      &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids,
      *(_QWORD *)(v14 + 240));
  }
  if ( !ConvertStringSidToSidW(v15, &Sid) )
    return WluiRequestCredentials(v7, a3, v9, a5, (__int64)a6);
  if ( (int)UMgrGetCachedCredentials(Sid, &v34) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids);
    }
    return WluiRequestCredentials(v7, a3, v9, a5, (__int64)a6);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_e5c0783e34e06005148a4ffab4547c69_Traceguids);
  }
  v16 = WLAlloc(*(unsigned int *)(v34 + 8));
  if ( !v16 )
  {
    UMgrFreeUserCredentials(v34);
    return WluiRequestCredentials(v7, a3, v9, a5, (__int64)a6);
  }
  v17 = v34;
  *(_OWORD *)a5 = *(_OWORD *)v34;
  *(_QWORD *)(a5 + 16) = v16;
  memcpy_0(v16, *(const void **)(v17 + 16), *(unsigned int *)(v17 + 8));
  UMgrFreeUserCredentials(v34);
  return 0;
}
