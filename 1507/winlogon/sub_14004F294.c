/*
 * XREFs of sub_14004F294 @ 0x14004F294
 * Callers:
 *     sub_14004F848 @ 0x14004F848 (sub_14004F848.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x14004E988 (-CustomParseLookupName@@YAKPEBGPEAPEAG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14004F244 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     sub_14004FDB0 @ 0x14004FDB0 (sub_14004FDB0.c)
 */

__int64 __fastcall sub_14004F294(WCHAR *lpAccountName, _WORD *a2, _DWORD *a3, _DWORD *a4, int a5, PSID Sid)
{
  unsigned int v7; // esi
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  unsigned __int64 v14; // rax
  CMachine *v15; // rcx
  int LastError; // ebx
  unsigned __int16 v17; // dx
  unsigned __int64 v18; // r15
  HANDLE ProcessHeap; // rax
  WCHAR *v20; // rbx
  int v21; // r9d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // r15
  int v23; // eax
  CMachine *v24; // rcx
  unsigned __int16 v25; // dx
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v29; // [rsp+50h] [rbp-B0h] BYREF
  _SID_NAME_USE peUse; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR *v31; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cbSid; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v33; // [rsp+68h] [rbp-98h]
  _DWORD *v34; // [rsp+70h] [rbp-90h]
  int v35; // [rsp+78h] [rbp-88h] BYREF
  __int16 v36; // [rsp+7Ch] [rbp-84h]
  int Source2; // [rsp+80h] [rbp-80h] BYREF
  __int16 v38; // [rsp+84h] [rbp-7Ch]
  WCHAR ReferencedDomainName; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[526]; // [rsp+92h] [rbp-6Eh] BYREF

  v7 = 0;
  v33 = a3;
  v28 = 0LL;
  v31 = 0LL;
  ReferencedDomainName = 0;
  cbSid = 68;
  v34 = a4;
  memset_0(v40, 0, 0x208uLL);
  *a4 = 0;
  cchReferencedDomainName = 261;
  Source2 = 0;
  v38 = 2816;
  v35 = 0;
  v36 = 3072;
  v29 = 68;
  *a3 = 0;
  if ( !lpAccountName || !*lpAccountName )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_65;
    }
    v25 = 26;
    goto LABEL_64;
  }
  if ( !a2 || !*a2 )
  {
    v20 = lpAccountName;
    goto LABEL_34;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  v13 = v12 + 2;
  if ( (unsigned int)(v12 + 2) < 2 )
  {
    v15 = WPP_GLOBAL_Control;
    LastError = 534;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v17 = 27;
LABEL_52:
    WPP_SF_D(*((_QWORD *)v15 + 2), v17, (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids, LastError);
LABEL_66:
    v7 = LastError;
    goto LABEL_67;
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
      goto LABEL_66;
    }
    v17 = 28;
    goto LABEL_52;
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
      goto LABEL_66;
    }
    v17 = 29;
    goto LABEL_52;
  }
  v18 = (unsigned int)v14;
  ProcessHeap = GetProcessHeap();
  v20 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v18);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v31);
  v31 = v20;
  if ( !v20 )
  {
    v15 = WPP_GLOBAL_Control;
    LastError = 14;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v17 = 30;
    goto LABEL_52;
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
        (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids,
        v21);
    }
    goto LABEL_66;
  }
LABEL_34:
  if ( !LookupAccountNameW(0LL, v20, Sid, &cbSid, &ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v17 = 32;
    goto LABEL_52;
  }
  SidIdentifierAuthority = GetSidIdentifierAuthority(Sid);
  if ( RtlCompareMemory(SidIdentifierAuthority, &Source2, 6uLL) != 6 )
  {
    if ( RtlCompareMemory(SidIdentifierAuthority, &v35, 6uLL) == 6 )
      goto LABEL_55;
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_65:
      LastError = 1315;
      goto LABEL_66;
    }
    v25 = 35;
LABEL_64:
    WPP_SF_(*((_QWORD *)v24 + 2), v25, (__int64)&WPP_b716f20034b1a63b4639a4d90746b46d_Traceguids);
    goto LABEL_65;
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
        goto LABEL_66;
      }
      v17 = 33;
      goto LABEL_52;
    }
    lpAccountName = (WCHAR *)v28;
  }
  cchReferencedDomainName = 261;
  if ( !LookupAccountNameW(0LL, lpAccountName, Sid, &v29, &ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    LastError = GetLastError();
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_66;
    }
    v17 = 34;
    goto LABEL_52;
  }
  v23 = sub_14004FDB0(Sid);
  *v34 = v23;
LABEL_55:
  *v33 = 1;
LABEL_67:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v31);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v28);
  return v7;
}
