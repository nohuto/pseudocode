/*
 * XREFs of sub_1400517FC @ 0x1400517FC
 * Callers:
 *     sub_140050D88 @ 0x140050D88 (sub_140050D88.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140003A58 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140050784 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x1400511EC (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 */

__int64 __fastcall sub_1400517FC(
        _DWORD *pAuthBuffer,
        DWORD cbAuthBuffer,
        _DWORD *a3,
        _QWORD *a4,
        unsigned __int16 **a5)
{
  unsigned int v5; // esi
  _DWORD *v6; // rbx
  int v8; // r12d
  void *pszDomainName; // r14
  void *v10; // r15
  void *pszPassword; // rdi
  DWORD LastError; // ebx
  SIZE_T v13; // rbx
  HANDLE ProcessHeap; // rax
  SIZE_T v15; // rbx
  HANDLE v16; // rax
  SIZE_T v17; // rdi
  HANDLE v18; // rax
  DWORD v19; // edi
  CMachine *v20; // rcx
  unsigned __int16 v21; // dx
  unsigned int UnMarshalledUserName; // eax
  __int64 v23; // r14
  __int64 v24; // rbx
  unsigned int v25; // ebx
  HANDLE v26; // rax
  int v27; // r9d
  CMachine *v28; // rcx
  unsigned __int16 v29; // dx
  unsigned int v30; // ebx
  HANDLE v31; // rax
  unsigned __int16 *v32; // rax
  DWORD pcchMaxPassword; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchMaxDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchMaxUserName; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v38; // [rsp+60h] [rbp-A0h] BYREF
  void *v39; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v40; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v41; // [rsp+78h] [rbp-88h]
  void *v42; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v43; // [rsp+88h] [rbp-78h]
  unsigned __int16 **v44; // [rsp+90h] [rbp-70h]
  PVOID pAuthBuffera; // [rsp+98h] [rbp-68h]
  WCHAR domain; // [rsp+A0h] [rbp-60h] BYREF
  char v47[686]; // [rsp+A2h] [rbp-5Eh] BYREF
  WCHAR user; // [rsp+350h] [rbp+250h] BYREF
  char v49[1038]; // [rsp+352h] [rbp+252h] BYREF

  v5 = 0;
  pAuthBuffera = pAuthBuffer;
  *a3 = 0;
  v6 = a3;
  *a4 = 0LL;
  v43 = a4;
  v8 = 0;
  v41 = a3;
  pszDomainName = 0LL;
  *a5 = 0LL;
  v10 = 0LL;
  v44 = a5;
  pszPassword = 0LL;
  v37 = 0;
  pcchMaxUserName = 0;
  pcchMaxDomainName = 0;
  pcchMaxPassword = 0;
  v39 = 0LL;
  v38 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  if ( cbAuthBuffer < 0x38 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
        cbAuthBuffer);
    }
    goto LABEL_61;
  }
  if ( *pAuthBuffer != 513 && *pAuthBuffer != 2 && *pAuthBuffer != 7 )
    goto LABEL_61;
  if ( CredUnPackAuthenticationBufferW(
         0,
         pAuthBuffer,
         cbAuthBuffer,
         0LL,
         &pcchMaxUserName,
         0LL,
         &pcchMaxDomainName,
         0LL,
         &pcchMaxPassword) )
  {
    goto LABEL_57;
  }
  LastError = GetLastError();
  if ( LastError == 122 )
  {
    if ( pcchMaxDomainName )
    {
      v13 = 2LL * pcchMaxDomainName;
      ProcessHeap = GetProcessHeap();
      pszDomainName = HeapAlloc(ProcessHeap, 8u, v13);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
      v39 = pszDomainName;
      if ( !pszDomainName )
        goto LABEL_48;
    }
    if ( pcchMaxUserName )
    {
      v15 = 2LL * pcchMaxUserName;
      v16 = GetProcessHeap();
      v10 = HeapAlloc(v16, 8u, v15);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v38);
      v38 = v10;
      if ( !v10 )
        goto LABEL_48;
    }
    if ( pcchMaxPassword )
    {
      v17 = 2LL * pcchMaxPassword;
      v18 = GetProcessHeap();
      pszPassword = HeapAlloc(v18, 8u, v17);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v42);
      v42 = pszPassword;
      if ( !pszPassword )
        goto LABEL_48;
    }
    if ( !CredUnPackAuthenticationBufferW(
            0,
            pAuthBuffera,
            cbAuthBuffer,
            (LPWSTR)v10,
            &pcchMaxUserName,
            (LPWSTR)pszDomainName,
            &pcchMaxDomainName,
            (LPWSTR)pszPassword,
            &pcchMaxPassword) )
    {
      v19 = GetLastError();
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_37;
      }
      v21 = 13;
LABEL_36:
      WPP_SF_D(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, v19);
LABEL_37:
      v5 = v19;
      goto LABEL_61;
    }
    memset(pszPassword, 0, 2LL * pcchMaxPassword);
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v40);
    UnMarshalledUserName = GetUnMarshalledUserName((const WCHAR *)v10, &v37, &v40);
    if ( UnMarshalledUserName )
    {
      v5 = UnMarshalledUserName;
      goto LABEL_61;
    }
    v8 = v37;
    if ( !pcchMaxDomainName && !v37 )
    {
      user = 0;
      memset_0(v49, 0, 0x402uLL);
      domain = 0;
      memset_0(v47, 0, 0x2A2uLL);
      v19 = CredUIParseUserNameW((PCWSTR)v10, &user, 0x202u, &domain, 0x152u);
      if ( v19 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_37;
        }
        v21 = 14;
        goto LABEL_36;
      }
      v23 = -1LL;
      v24 = -1LL;
      do
        ++v24;
      while ( *(_WORD *)&v49[2 * v24 - 2] );
      v25 = v24 + 1;
      v26 = GetProcessHeap();
      v10 = HeapAlloc(v26, 8u, 2 * v25);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v38);
      v38 = v10;
      if ( !v10 )
        goto LABEL_48;
      v27 = StringCchCopyW((unsigned __int16 *)v10, v25, (const unsigned __int16 *)&user);
      if ( v27 )
      {
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v29 = 15;
LABEL_54:
        WPP_SF_D(*((_QWORD *)v28 + 2), v29, (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids, v27);
LABEL_55:
        v5 = 87;
        goto LABEL_61;
      }
      do
        ++v23;
      while ( *(_WORD *)&v47[2 * v23 - 2] );
      v30 = v23 + 1;
      v31 = GetProcessHeap();
      pszDomainName = HeapAlloc(v31, 8u, 2 * v23 + 2);
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
      v39 = pszDomainName;
      if ( !pszDomainName )
      {
LABEL_48:
        v5 = 14;
        goto LABEL_61;
      }
      v27 = StringCchCopyW((unsigned __int16 *)pszDomainName, v30, (const unsigned __int16 *)&domain);
      if ( v27 )
      {
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_55;
        }
        v29 = 16;
        goto LABEL_54;
      }
    }
    v6 = v41;
LABEL_57:
    v39 = 0LL;
    *v43 = pszDomainName;
    if ( v8 )
    {
      v32 = v40;
      v40 = 0LL;
    }
    else
    {
      v38 = 0LL;
      v32 = (unsigned __int16 *)v10;
    }
    *v44 = v32;
    *v6 = 1;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_470b51f7ded9c7242f1ad5b0777174f0_Traceguids,
      LastError);
  }
  v5 = LastError;
LABEL_61:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v40);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v42);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v38);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v39);
  return v5;
}
