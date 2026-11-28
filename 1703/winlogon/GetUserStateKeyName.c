/*
 * XREFs of GetUserStateKeyName @ 0x14006EC8C
 * Callers:
 *     GetLockoutCounter @ 0x14006EB04 (GetLockoutCounter.c)
 *     SetLockoutCounter @ 0x14006F890 (SetLockoutCounter.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140029720 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1400396BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x1400683C0 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x14006E954 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetUserStateKeyName(PSID Sid, unsigned __int16 **a2)
{
  __int64 LastError; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int16 *i; // rcx
  __int64 v13; // rdx
  bool v14; // zf
  char *v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r10
  signed __int64 v18; // rdx
  __int16 v19; // ax
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned __int16 *j; // rcx
  __int64 v23; // rdx
  bool v24; // zf
  char *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r10
  signed __int64 v28; // rdx
  __int16 v29; // ax
  unsigned int v30; // eax
  __int64 v32; // [rsp+20h] [rbp-38h]
  LPWSTR StringSid; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v34; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(LastError) = 0;
  *a2 = 0LL;
  StringSid = 0LL;
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v5 = -1LL;
    do
      v14 = StringSid[++v5] == 0;
    while ( !v14 );
    v6 = (unsigned int)(2 * v5 + 114);
    ProcessHeap = GetProcessHeap();
    v34 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, (unsigned int)v6);
    v8 = v34;
    if ( v34 )
    {
      v9 = v6 >> 1;
      v10 = 0LL;
      if ( !v9 )
        v10 = 2147942487LL;
      if ( (int)v10 < 0 )
        goto LABEL_15;
      v11 = v9;
      for ( i = v34; v11; --v11 )
      {
        if ( !*i )
          break;
        ++i;
      }
      v10 = 2147942487LL;
      if ( v11 )
      {
        v10 = 0LL;
        v13 = v9 - v11;
      }
      else
      {
LABEL_15:
        v13 = 0LL;
      }
      v14 = (_DWORD)v10 == 0;
      if ( (int)v10 >= 0 )
      {
        v15 = (char *)&v34[v13];
        v10 = 0LL;
        v16 = v9 - v13;
        if ( v9 == v13 )
          goto LABEL_24;
        v17 = 2147483646LL;
        v18 = (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\EAS\\UserState" - v15;
        while ( v17 )
        {
          v19 = *(_WORD *)&v15[v18];
          if ( !v19 )
            break;
          *(_WORD *)v15 = v19;
          --v17;
          v15 += 2;
          if ( !--v16 )
            goto LABEL_24;
        }
        if ( !v16 )
        {
LABEL_24:
          v15 -= 2;
          v10 = 2147942522LL;
        }
        *(_WORD *)v15 = 0;
        v14 = (_DWORD)v10 == 0;
      }
      if ( v14 )
      {
        v20 = 0LL;
        if ( !v9 )
          v20 = 2147942487LL;
        if ( (int)v20 < 0 )
          goto LABEL_36;
        v21 = v9;
        for ( j = v8; v21; --v21 )
        {
          if ( !*j )
            break;
          ++j;
        }
        v20 = 2147942487LL;
        if ( v21 )
        {
          v20 = 0LL;
          v23 = v9 - v21;
        }
        else
        {
LABEL_36:
          v23 = 0LL;
        }
        v24 = (_DWORD)v20 == 0;
        if ( (int)v20 >= 0 )
        {
          v25 = (char *)&v8[v23];
          v20 = 0LL;
          v26 = v9 - v23;
          if ( v9 == v23 )
            goto LABEL_45;
          v27 = 2147483646LL;
          v28 = (char *)L"\\" - v25;
          while ( v27 )
          {
            v29 = *(_WORD *)&v25[v28];
            if ( !v29 )
              break;
            *(_WORD *)v25 = v29;
            --v27;
            v25 += 2;
            if ( !--v26 )
              goto LABEL_45;
          }
          if ( !v26 )
          {
LABEL_45:
            v25 -= 2;
            v20 = 2147942522LL;
          }
          *(_WORD *)v25 = 0;
          v24 = (_DWORD)v20 == 0;
        }
        if ( v24 )
        {
          v30 = StringCchCatW(v8, v9, (size_t *)StringSid);
          if ( !v30 )
          {
            v34 = 0LL;
            *a2 = v8;
            goto LABEL_53;
          }
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v30,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            460,
            L"StringCchCat(hr)",
            &pPassword);
          LODWORD(v32) = 461;
        }
        else
        {
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v20,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            451,
            L"StringCchCat(hr)",
            &pPassword);
          LODWORD(v32) = 452;
        }
      }
      else
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v10,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          442,
          L"StringCchCat(hr)",
          &pPassword);
        LODWORD(v32) = 443;
      }
      LODWORD(LastError) = 87;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        87LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v32,
        L"StringCchCat",
        &pPassword);
    }
    else
    {
      LODWORD(LastError) = 14;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        14LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        434,
        L"HeapAlloc",
        &pPassword);
    }
LABEL_53:
    CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&v34);
    goto LABEL_54;
  }
  LastError = GetLastError();
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    LastError,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    425,
    L"ConvertSidToStringSid",
    &pPassword);
LABEL_54:
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  return (unsigned int)LastError;
}
