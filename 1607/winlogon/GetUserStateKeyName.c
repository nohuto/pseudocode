/*
 * XREFs of GetUserStateKeyName @ 0x140069570
 * Callers:
 *     GetLockoutCounter @ 0x1400693E4 (GetLockoutCounter.c)
 *     SetLockoutCounter @ 0x14006A054 (SetLockoutCounter.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140029780 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140039018 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140061954 (-Free@-$CAutoPtr@PEAG$1-DeleteSidString@@YAXPEAG@Z@@AEAAXXZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140062854 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetUserStateKeyName(PSID Sid, unsigned __int16 **a2)
{
  __int64 LastError; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rsi
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // rsi
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-38h]
  LPWSTR StringSid; // [rsp+68h] [rbp+10h] BYREF
  void *v17; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(LastError) = 0;
  *a2 = 0LL;
  StringSid = 0LL;
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( StringSid[v5] );
    v6 = (unsigned int)(2 * v5 + 114);
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, (unsigned int)v6);
    v17 = v8;
    v9 = (unsigned __int16 *)v8;
    if ( !v8 )
    {
      LODWORD(LastError) = 14;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        14LL,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        434,
        L"HeapAlloc",
        &pPassword);
LABEL_16:
      CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v17);
      goto LABEL_17;
    }
    v10 = v6 >> 1;
    v11 = StringCchCatW(
            (unsigned __int16 *)v8,
            v10,
            (size_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\EAS\\UserState");
    if ( v11 )
    {
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v11,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        442,
        L"StringCchCat(hr)",
        &pPassword);
      LODWORD(v15) = 443;
    }
    else
    {
      v12 = StringCchCatW(v9, v10, (size_t *)L"\\");
      if ( v12 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v12,
          L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          451,
          L"StringCchCat(hr)",
          &pPassword);
        LODWORD(v15) = 452;
      }
      else
      {
        v13 = StringCchCatW(v9, v10, (size_t *)StringSid);
        if ( !v13 )
        {
          v17 = 0LL;
          *a2 = v9;
          goto LABEL_16;
        }
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v13,
          L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          460,
          L"StringCchCat(hr)",
          &pPassword);
        LODWORD(v15) = 461;
      }
    }
    LODWORD(LastError) = 87;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      87LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v15,
      L"StringCchCat",
      &pPassword);
    goto LABEL_16;
  }
  LastError = GetLastError();
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    LastError,
    L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    425,
    L"ConvertSidToStringSid",
    &pPassword);
LABEL_17:
  CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free((void **)&StringSid);
  return (unsigned int)LastError;
}
