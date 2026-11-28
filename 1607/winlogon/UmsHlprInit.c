/*
 * XREFs of UmsHlprInit @ 0x140024490
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 UmsHlprInit()
{
  ULONG v0; // ebx
  int v1; // eax
  unsigned int v2; // edi
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  CMachine *v15; // rcx
  __int64 v16; // rdx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-38h] BYREF
  _SID_IDENTIFIER_AUTHORITY v19; // [rsp+68h] [rbp-30h] BYREF
  _SID_IDENTIFIER_AUTHORITY v20; // [rsp+70h] [rbp-28h] BYREF
  _SID_IDENTIFIER_AUTHORITY v21; // [rsp+78h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY v22; // [rsp+80h] [rbp-18h] BYREF

  *(_DWORD *)v20.Value = 0;
  *(_WORD *)&v20.Value[4] = 512;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v21.Value = 0;
  *(_WORD *)&v21.Value[4] = 256;
  *(_DWORD *)v22.Value = 0;
  *(_WORD *)&v22.Value[4] = 768;
  *(_DWORD *)v19.Value = 0;
  *(_WORD *)&v19.Value[4] = 3840;
  v0 = 0;
  v1 = RtlAllocateAndInitializeSid(&v20, 1u, 0, 0, 0, 0, 0, 0, 0, 0, (PSID *)&g_pSidLocal);
  v2 = v1;
  if ( v1 < 0 )
  {
    v0 = RtlNtStatusToDosError(v1);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 10LL;
LABEL_67:
    WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_ff0aa30cf9333cce5f3aec6700e4acaa_Traceguids, v2);
    return v0;
  }
  v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &g_pSidAdmin);
  v2 = v3;
  if ( v3 < 0 )
  {
    v0 = RtlNtStatusToDosError(v3);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 11LL;
    goto LABEL_67;
  }
  v4 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x223u, 0, 0, 0, 0, 0, 0, &g_pSidPowerUser);
  v2 = v4;
  if ( v4 < 0 )
  {
    v0 = RtlNtStatusToDosError(v4);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 12LL;
    goto LABEL_67;
  }
  v5 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &g_pSidRestricted);
  v2 = v5;
  if ( v5 < 0 )
  {
    v0 = RtlNtStatusToDosError(v5);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 13LL;
    goto LABEL_67;
  }
  v6 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x13u, 0, 0, 0, 0, 0, 0, 0, &g_pSidLocalService);
  v2 = v6;
  if ( v6 < 0 )
  {
    v0 = RtlNtStatusToDosError(v6);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 14LL;
    goto LABEL_67;
  }
  v7 = RtlAllocateAndInitializeSid(&v21, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidWorld);
  v2 = v7;
  if ( v7 < 0 )
  {
    v0 = RtlNtStatusToDosError(v7);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 15LL;
    goto LABEL_67;
  }
  v8 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &g_pSidSystem);
  v2 = v8;
  if ( v8 < 0 )
  {
    v0 = RtlNtStatusToDosError(v8);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 16LL;
    goto LABEL_67;
  }
  v9 = RtlAllocateAndInitializeSid(&v22, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidCreator);
  v2 = v9;
  if ( v9 < 0 )
  {
    v0 = RtlNtStatusToDosError(v9);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 17LL;
    goto LABEL_67;
  }
  v10 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 4u, 0, 0, 0, 0, 0, 0, 0, &g_pSidInteractive);
  v2 = v10;
  if ( v10 < 0 )
  {
    v0 = RtlNtStatusToDosError(v10);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 18LL;
    goto LABEL_67;
  }
  v11 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 6u, 0, 0, 0, 0, 0, 0, 0, &g_pSidService);
  v2 = v11;
  if ( v11 < 0 )
  {
    v0 = RtlNtStatusToDosError(v11);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 19LL;
    goto LABEL_67;
  }
  v12 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          3u,
          0x5Au,
          0,
          NtCurrentPeb()->SessionId,
          0,
          0,
          0,
          0,
          0,
          &g_pSidWindowManager);
  v2 = v12;
  if ( v12 < 0 )
  {
    v0 = RtlNtStatusToDosError(v12);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 20LL;
    goto LABEL_67;
  }
  v13 = RtlAllocateAndInitializeSid(&v19, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &g_pSidAnyPackage);
  v2 = v13;
  if ( v13 < 0 )
  {
    v0 = RtlNtStatusToDosError(v13);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v0;
    }
    v16 = 21LL;
    goto LABEL_67;
  }
  v14 = RtlAllocateAndInitializeSid(&v19, 2u, 2u, 2u, 0, 0, 0, 0, 0, 0, &g_pSidAnyRestrictedPackage);
  v2 = v14;
  if ( v14 < 0 )
  {
    v0 = RtlNtStatusToDosError(v14);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 22LL;
      goto LABEL_67;
    }
  }
  return v0;
}
