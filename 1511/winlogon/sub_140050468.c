/*
 * XREFs of sub_140050468 @ 0x140050468
 * Callers:
 *     sub_140050374 @ 0x140050374 (sub_140050374.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ??1?$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@QEAA@XZ @ 0x14004FDC4 (--1-$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1--$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@QEAA@XZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140050784 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall sub_140050468(void *a1, ULONG a2, _WORD *a3, _WORD *a4, HANDLE *a5)
{
  ULONG v7; // ebx
  __int64 v9; // rdi
  __int64 v10; // r14
  ULONG AuthenticationInformationLength; // r12d
  HANDLE ProcessHeap; // rax
  _DWORD *AuthenticationInformation; // rsi
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  __int16 v16; // di
  int LocallyUniqueId; // eax
  int v18; // eax
  int v19; // [rsp+70h] [rbp-90h] BYREF
  ULONG AuthenticationPackage; // [rsp+74h] [rbp-8Ch]
  NTSTATUS SubStatus; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v22; // [rsp+80h] [rbp-80h] BYREF
  PHANDLE Token; // [rsp+88h] [rbp-78h]
  PVOID ProfileBuffer; // [rsp+90h] [rbp-70h] BYREF
  ULONG ProfileBufferLength; // [rsp+98h] [rbp-68h] BYREF
  HANDLE LsaHandle; // [rsp+A0h] [rbp-60h]
  _LUID LogonId; // [rsp+A8h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _TOKEN_SOURCE Destination; // [rsp+C0h] [rbp-40h] BYREF
  _QUOTA_LIMITS Quotas; // [rsp+D0h] [rbp-30h] BYREF

  AuthenticationPackage = a2;
  LsaHandle = a1;
  Token = a5;
  *a5 = 0LL;
  v7 = 0;
  RtlInitString(&DestinationString, "Winlogon");
  if ( !a4 )
    return 87LL;
  v9 = -1LL;
  v22 = 0LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  if ( a3 )
  {
    do
      ++v9;
    while ( a3[v9] );
  }
  else
  {
    v9 = 0LL;
  }
  AuthenticationInformationLength = 2 * (v9 + v10) + 44;
  ProcessHeap = GetProcessHeap();
  AuthenticationInformation = HeapAlloc(ProcessHeap, 8u, 2 * (v9 + v10) + 44);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v22);
  v22 = AuthenticationInformation;
  if ( !AuthenticationInformation )
  {
    v14 = WPP_GLOBAL_Control;
    v7 = 14;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v15 = 21;
    goto LABEL_21;
  }
  *AuthenticationInformation = 12;
  AuthenticationInformation[1] = 0;
  memcpy_s(AuthenticationInformation + 10, 2 * (v9 + v10) + 44, a4, 2 * v10 + 2);
  if ( a3 )
    memcpy_s((char *)AuthenticationInformation + 2 * v10 + 42, 2 * (v9 + v10) + 44, a3, 2 * v9 + 2);
  *((_WORD *)AuthenticationInformation + 4) = 2 * v10;
  v16 = 2 * v9;
  *((_WORD *)AuthenticationInformation + 5) = 2 * v10;
  *((_QWORD *)AuthenticationInformation + 2) = AuthenticationInformation + 10;
  *((_WORD *)AuthenticationInformation + 12) = v16;
  *((_WORD *)AuthenticationInformation + 13) = v16;
  *((_QWORD *)AuthenticationInformation + 4) = (char *)AuthenticationInformation + 2 * v10 + 42;
  Destination.SourceName[0] = 0;
  *(_DWORD *)&Destination.SourceName[1] = 0;
  *(_WORD *)&Destination.SourceName[5] = 0;
  Destination.SourceName[7] = 0;
  Destination.SourceIdentifier = 0LL;
  memcpy_s(&Destination, 8uLL, "winlogon", 8uLL);
  LocallyUniqueId = NtAllocateLocallyUniqueId(&Destination.SourceIdentifier);
  if ( LocallyUniqueId >= 0 )
  {
    ProfileBuffer = 0LL;
    v19 = 0;
    SeciAllocateAndSetCallFlags(4096LL, &v19);
    v18 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            Network,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            0LL,
            &Destination,
            &ProfileBuffer,
            &ProfileBufferLength,
            &LogonId,
            Token,
            &Quotas,
            &SubStatus);
    if ( v18 < 0 )
    {
      if ( v18 == -1073741715 && SubStatus == -1073741730 )
        v18 = -1073741730;
      v7 = RtlNtStatusToDosError(v18);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
          v7);
      }
    }
    if ( v19 )
      SeciFreeCallContext();
    goto LABEL_32;
  }
  v7 = RtlNtStatusToDosError(LocallyUniqueId);
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 22;
LABEL_21:
    WPP_SF_D(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, v7);
  }
LABEL_32:
  CAutoPtr<_KERB_S4U_LOGON *,&void FreeHeap<_KERB_S4U_LOGON *>(_KERB_S4U_LOGON *)>::~CAutoPtr<_KERB_S4U_LOGON *,&void FreeHeap<_KERB_S4U_LOGON *>(_KERB_S4U_LOGON *)>();
  return v7;
}
