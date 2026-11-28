/*
 * XREFs of ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14001B0B0
 * Callers:
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x1400152B0 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     AddUserToWinsta @ 0x140026890 (AddUserToWinsta.c)
 * Callees:
 *     CreateSecurityDescriptor @ 0x14001B560 (CreateSecurityDescriptor.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall AceListSetWinstaSecurity(HWINSTA hObj, _QWORD *a2, int a3)
{
  DWORD v5; // edi
  __int64 v6; // rdx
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
    v6 = *((unsigned int *)a2 + 1);
  else
    v6 = *((unsigned int *)a2 + 2);
  SecurityDescriptor = (void *)CreateSecurityDescriptor(a2[2], v6);
  v8 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      v5 = LastError;
      v16 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, LastError);
      }
    }
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v8, &DaclPresent, &Dacl, &DaclDefaulted);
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_1cf50dfb823c23fdb6e2dd8a772b9b9f_Traceguids, v12);
    }
  }
  return v5;
}
