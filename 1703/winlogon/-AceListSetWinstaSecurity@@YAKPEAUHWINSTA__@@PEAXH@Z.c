/*
 * XREFs of ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140021AD0
 * Callers:
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140022730 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     AddUserToWinsta @ 0x1400230E0 (AddUserToWinsta.c)
 * Callees:
 *     CreateSecurityDescriptor @ 0x140020F90 (CreateSecurityDescriptor.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall AceListSetWinstaSecurity(HWINSTA hObj, void *a2, int a3)
{
  DWORD v5; // edi
  unsigned int v6; // edx
  void *SecurityDescriptor; // rax
  void *v8; // rbx
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v11; // rax
  DWORD v12; // eax
  DWORD LastError; // eax
  DWORD pSIRequested; // [rsp+20h] [rbp-18h] BYREF
  DWORD v16; // [rsp+24h] [rbp-14h]
  PACL Dacl; // [rsp+28h] [rbp-10h] BYREF
  BOOLEAN DaclPresent; // [rsp+48h] [rbp+10h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( a3 )
    v6 = *((_DWORD *)a2 + 1);
  else
    v6 = *((_DWORD *)a2 + 2);
  SecurityDescriptor = CreateSecurityDescriptor(*((_QWORD *)a2 + 2), v6);
  v8 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v5 = LastError;
      v16 = LastError;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, LastError);
      }
    }
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v8, &DaclPresent, &Dacl, &DaclDefaulted);
    if ( DaclSecurityDescriptor < 0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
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
    else if ( DaclPresent && Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, Dacl);
      Dacl = 0LL;
    }
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v8);
  }
  else
  {
    v12 = GetLastError();
    v5 = v12;
    v16 = v12;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_7d7515e96dc43164429e47d21a359fc7_Traceguids, v12);
    }
  }
  return v5;
}
