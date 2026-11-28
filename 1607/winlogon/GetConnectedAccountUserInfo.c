/*
 * XREFs of GetConnectedAccountUserInfo @ 0x14006287C
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x140062E28 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ??1?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@QEAA@XZ @ 0x140061E8C (--1-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@QEAA@XZ.c)
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x140061F9C (-CustomParseLookupName@@YAKPEBGPEAPEAG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140062854 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     IsAdminAccountFromSid @ 0x140063390 (IsAdminAccountFromSid.c)
 */

__int64 __fastcall GetConnectedAccountUserInfo(
        WCHAR *lpAccountName,
        _WORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        PSID Sid)
{
  _DWORD *v7; // r12
  unsigned int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  unsigned __int64 v14; // rax
  CMachine *v15; // rcx
  int LastError; // ebx
  unsigned __int16 v17; // dx
  unsigned __int64 v18; // r12
  HANDLE ProcessHeap; // rax
  WCHAR *v20; // rbx
  int v21; // r9d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r15
  int v23; // eax
  CMachine *v24; // rcx
  unsigned __int16 v25; // dx
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbSid; // [rsp+50h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v31; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR *v32; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v33; // [rsp+68h] [rbp-98h]
  _DWORD *v34; // [rsp+70h] [rbp-90h]
  int Source2; // [rsp+78h] [rbp-88h] BYREF
  __int16 v36; // [rsp+7Ch] [rbp-84h]
  int v37; // [rsp+80h] [rbp-80h] BYREF
  __int16 v38; // [rsp+84h] [rbp-7Ch]
  WCHAR ReferencedDomainName[264]; // [rsp+90h] [rbp-70h] BYREF

  v7 = a3;
  v33 = a3;
  v34 = a4;
  cbSid = 68;
  v10 = 0;
  v28 = 0LL;
  v32 = 0LL;
  memset_0(ReferencedDomainName, 0, 0x20AuLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  Source2 = 0;
  v36 = 2816;
  v37 = 0;
  v38 = 3072;
  v31 = 68;
  *v7 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v25 = 26;
    goto LABEL_65;
  }
  if ( !a2 || !*a2 )
  {
    v20 = lpAccountName;
    goto LABEL_35;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = v12 + 2;
  if ( (unsigned int)v12 >= 0xFFFFFFFE )
  {
    v15 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 27;
LABEL_53:
    WPP_SF_D(*((_QWORD *)v15 + 2), v17, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids, LastError);
LABEL_67:
    v10 = LastError;
    goto LABEL_68;
  }
  do
    ++v11;
  while ( lpAccountName[v11] );
  if ( (int)v11 + v13 < (unsigned int)v11 )
  {
    v15 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 28;
    goto LABEL_53;
  }
  v14 = 2LL * (unsigned int)(v11 + v13);
  if ( v14 > 0xFFFFFFFF )
  {
    v15 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 29;
    goto LABEL_53;
  }
  v18 = (unsigned int)v14;
  ProcessHeap = GetProcessHeap();
  v20 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v18);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v32);
  v32 = v20;
  if ( !v20 )
  {
    v15 = WPP_GLOBAL_Control;
    LastError = 14;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 30;
    goto LABEL_53;
  }
  v21 = StringCchPrintfW((unsigned __int16 *)v20, v18 >> 1, L"%ws\\%ws", a2, lpAccountName);
  if ( v21 )
  {
    LastError = 1359;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids,
        v21);
    }
    goto LABEL_67;
  }
  v7 = v33;
LABEL_35:
  if ( !LookupAccountNameW(0LL, v20, Sid, &cbSid, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 32;
    goto LABEL_53;
  }
  SidIdentifierAuthority = GetSidIdentifierAuthority(Sid);
  if ( RtlCompareMemory(SidIdentifierAuthority, &Source2, 6uLL) != 6 )
  {
    if ( RtlCompareMemory(SidIdentifierAuthority, &v37, 6uLL) == 6 )
      goto LABEL_56;
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_66:
      LastError = 1315;
      goto LABEL_67;
    }
    v25 = 35;
LABEL_65:
    WPP_SF_(*((_QWORD *)v24 + 2), v25, (__int64)&WPP_c8fd5232485035cce8246bb5578da8d0_Traceguids);
    goto LABEL_66;
  }
  if ( v20 == lpAccountName )
  {
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
    LastError = CustomParseLookupName((const unsigned __int16 *)v20, &v28);
    if ( LastError )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_67;
      }
      v17 = 33;
      goto LABEL_53;
    }
    lpAccountName = (WCHAR *)v28;
  }
  cchReferencedDomainName = 261;
  if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v31, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_67;
    }
    v17 = 34;
    goto LABEL_53;
  }
  v23 = IsAdminAccountFromSid(Sid);
  *v34 = v23;
LABEL_56:
  *v7 = 1;
LABEL_68:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::~CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>();
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::~CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>();
  return v10;
}
