/*
 * XREFs of SetUserDesktopSecurity @ 0x14001A8E0
 * Callers:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140009A44 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     CreatePrimaryTerminal @ 0x14001E3C0 (CreatePrimaryTerminal.c)
 * Callees:
 *     CreateSecurityDescriptor @ 0x140018440 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall SetUserDesktopSecurity(HANDLE hObj, void *a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rax
  void *SecurityDescriptor; // rax
  void *v6; // rbx
  DWORD v7; // edi
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v10; // rax
  DWORD v11; // eax
  DWORD LastError; // eax
  BOOLEAN DaclPresent[4]; // [rsp+20h] [rbp-98h] BYREF
  int v15; // [rsp+24h] [rbp-94h]
  DWORD v16; // [rsp+28h] [rbp-90h]
  BOOLEAN DaclDefaulted[4]; // [rsp+2Ch] [rbp-8Ch] BYREF
  DWORD pSIRequested; // [rsp+30h] [rbp-88h] BYREF
  PACL Dacl; // [rsp+38h] [rbp-80h] BYREF
  PSID v20; // [rsp+40h] [rbp-78h] BYREF
  int v21; // [rsp+48h] [rbp-70h]
  _BYTE v22[4]; // [rsp+4Ch] [rbp-6Ch]
  PSID v23; // [rsp+50h] [rbp-68h]
  int v24; // [rsp+58h] [rbp-60h]
  char v25; // [rsp+5Ch] [rbp-5Ch]
  PSID v26; // [rsp+60h] [rbp-58h]
  int v27; // [rsp+68h] [rbp-50h]
  char v28; // [rsp+6Ch] [rbp-4Ch]
  PSID v29; // [rsp+70h] [rbp-48h]
  int v30; // [rsp+78h] [rbp-40h]
  char v31; // [rsp+7Ch] [rbp-3Ch]
  PSID v32; // [rsp+80h] [rbp-38h]
  int v33; // [rsp+88h] [rbp-30h]
  char v34; // [rsp+8Ch] [rbp-2Ch]

  v16 = 0;
  v20 = g_pSidAnyPackage;
  v21 = 983295;
  v22[0] = 0;
  v23 = g_pSidSystem;
  v24 = 983551;
  v25 = 0;
  v26 = g_pSidAdmin;
  v27 = 536871111;
  v28 = 0;
  v15 = 4;
  v29 = g_pSidRestricted;
  v30 = 983551;
  v31 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v3 = 5;
    v15 = 5;
    v32 = g_pSidWindowManager;
    v33 = 983551;
    v34 = 0;
  }
  else
  {
    v3 = v15;
  }
  if ( a2 )
  {
    v4 = 2LL * v3++;
    v15 = v3;
    *(&v20 + v4) = a2;
    *(_DWORD *)&v22[8 * v4 - 4] = 983551;
    v22[8 * v4] = 0;
  }
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v20, v3);
  v6 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      v7 = v16;
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      v16 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, LastError);
      }
    }
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v6, DaclPresent, &Dacl, DaclDefaulted);
    if ( DaclSecurityDescriptor < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          16LL,
          &WPP_5c1bd9dd8ed1d510c5ddce8f4e34db12_Traceguids,
          (unsigned int)DaclSecurityDescriptor);
      }
    }
    else if ( DaclPresent[0] && Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, Dacl);
      Dacl = 0LL;
    }
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v6);
  }
  else
  {
    v11 = GetLastError();
    v7 = v11;
    v16 = v11;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, v11);
    }
  }
  return v7;
}
