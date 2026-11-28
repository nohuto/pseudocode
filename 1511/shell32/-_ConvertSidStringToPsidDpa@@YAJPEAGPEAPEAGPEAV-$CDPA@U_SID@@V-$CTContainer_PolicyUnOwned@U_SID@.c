/*
 * XREFs of ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1802C4448
 * Callers:
 *     SHResolveUserNames @ 0x1802C4910 (SHResolveUserNames.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAXP6AHPEAU_tagpropertykey@@PEAX@Z1@Z @ 0x180287E68 (-DestroyCallback@-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEA.c)
 */

__int64 __fastcall _ConvertSidStringToPsidDpa(unsigned __int16 *a1, LPCWSTR *a2, _QWORD *a3)
{
  WCHAR *v5; // r14
  struct _DPA *v7; // rbx
  int Error; // edi
  PWSTR v9; // rax
  PWSTR v10; // r15
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  char *v13; // r15
  int v14; // eax
  struct _DPA *v15; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR v16; // [rsp+38h] [rbp-C8h]
  PSID Sid; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[20]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR StringSid[264]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = a1;
  if ( !a1 )
    return 2147942487LL;
  v15 = g_pfn_DPA_Create(10);
  v7 = v15;
  if ( v15 )
  {
    Error = 0;
    while ( v5 )
    {
      v16 = StrChrW(v5, 0x3Bu);
      v9 = StrChrW(v5, 0x3Au);
      v10 = v9;
      if ( !v9 )
        Error = -2147024809;
      if ( Error < 0 )
        goto LABEL_26;
      Error = StringCchCopyNW((char *)pszPath, 16LL, (char *)v5, v9 - v5);
      PathRemoveBlanksW(pszPath);
      if ( *a2 )
      {
        if ( StrCmpICW(*a2, pszPath) )
          Error = -2147024809;
      }
      else
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        Error = _AllocStringWorker<CTLocalAllocPolicy>(0LL, v11, pszPath, v12, 1LL, (void **)a2);
      }
      if ( Error < 0
        || ((v13 = (char *)(v10 + 1), !v16)
          ? (v14 = StringCchCopyW((char *)StringSid, 260LL, v13), v5 = 0LL)
          : (v14 = StringCchCopyNW((char *)StringSid, 260LL, v13, ((char *)v16 - v13) >> 1), v5 = v16 + 1),
            Error = v14,
            v14 < 0) )
      {
LABEL_26:
        CDPA<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::DestroyCallback(&v15);
        LocalFree((HLOCAL)*a2);
        v7 = v15;
        *a2 = 0LL;
        *a3 = 0LL;
        goto LABEL_30;
      }
      PathRemoveBlanksW(StringSid);
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_26;
      }
      if ( DPA_InsertPtr(v15, 0x7FFFFFFF, Sid) == -1 )
        LocalFree(Sid);
    }
    if ( *(int *)v15 <= 0 )
    {
      *a3 = 0LL;
      LocalFree((HLOCAL)*a2);
      *a2 = 0LL;
    }
    else
    {
      v7 = 0LL;
      *a3 = v15;
    }
  }
  else
  {
    Error = -2147024882;
  }
LABEL_30:
  if ( v7 )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)Error;
}
