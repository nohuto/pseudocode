/*
 * XREFs of SetUserDesktopSecurity @ 0x140018C50
 * Callers:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x14001C45C (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     CreatePrimaryTerminal @ 0x14001E480 (CreatePrimaryTerminal.c)
 * Callees:
 *     CreateSecurityDescriptor @ 0x140018420 (CreateSecurityDescriptor.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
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
  BOOLEAN DaclPresent[4]; // [rsp+20h] [rbp-A8h] BYREF
  int v15; // [rsp+24h] [rbp-A4h]
  BOOLEAN DaclDefaulted[4]; // [rsp+28h] [rbp-A0h] BYREF
  DWORD v17; // [rsp+2Ch] [rbp-9Ch]
  DWORD pSIRequested; // [rsp+30h] [rbp-98h] BYREF
  PACL Dacl; // [rsp+38h] [rbp-90h] BYREF
  PSID v20; // [rsp+40h] [rbp-88h] BYREF
  int v21; // [rsp+48h] [rbp-80h]
  _BYTE v22[4]; // [rsp+4Ch] [rbp-7Ch]
  PSID v23; // [rsp+50h] [rbp-78h]
  int v24; // [rsp+58h] [rbp-70h]
  char v25; // [rsp+5Ch] [rbp-6Ch]
  PSID v26; // [rsp+60h] [rbp-68h]
  int v27; // [rsp+68h] [rbp-60h]
  char v28; // [rsp+6Ch] [rbp-5Ch]
  PSID v29; // [rsp+70h] [rbp-58h]
  int v30; // [rsp+78h] [rbp-50h]
  char v31; // [rsp+7Ch] [rbp-4Ch]
  PSID v32; // [rsp+80h] [rbp-48h]
  int v33; // [rsp+88h] [rbp-40h]
  char v34; // [rsp+8Ch] [rbp-3Ch]
  PSID v35; // [rsp+90h] [rbp-38h]
  int v36; // [rsp+98h] [rbp-30h]
  char v37; // [rsp+9Ch] [rbp-2Ch]

  v17 = 0;
  v20 = g_pSidAnyPackage;
  v21 = 983295;
  v22[0] = 0;
  v23 = g_pSidAnyRestrictedPackage;
  v24 = 983295;
  v25 = 0;
  v26 = g_pSidSystem;
  v27 = 983551;
  v28 = 0;
  v29 = g_pSidAdmin;
  v30 = 536871111;
  v31 = 0;
  v15 = 5;
  v32 = g_pSidRestricted;
  v33 = 983551;
  v34 = 0;
  if ( NtCurrentPeb()->SessionId )
  {
    v3 = 6;
    v15 = 6;
    v35 = g_pSidWindowManager;
    v36 = 983551;
    v37 = 0;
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
      v7 = v17;
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      v17 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_d097a04c74fc3265af89db414707f36c_Traceguids, LastError);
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
          &WPP_39299afe6ebe3f9d1eb9f85915ffd7fc_Traceguids,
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
    v17 = v11;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_d097a04c74fc3265af89db414707f36c_Traceguids, v11);
    }
  }
  return v7;
}
