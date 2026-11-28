/*
 * XREFs of ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z @ 0x1804E95EC
 * Callers:
 *     ?GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804E3BF0 (-GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z @ 0x1804E9340 (-InitializeAppId@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x1804E93F4 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
 *     ??0CSearchHistoryStoreEntryTask@@QEAA@XZ @ 0x1804E9510 (--0CSearchHistoryStoreEntryTask@@QEAA@XZ.c)
 */

__int64 __fastcall CSearchHistoryStoreEntryTask::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        WCHAR *lpSrcStr,
        const unsigned __int16 *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v11; // edi
  CSearchHistoryStoreEntryTask *v12; // rax
  LPVOID *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 SecuritySet; // [rsp+20h] [rbp-38h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &TypeAhead_SearchHistoryStore_Start);
  v11 = -2147024882;
  v12 = (CSearchHistoryStoreEntryTask *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
    v13 = (LPVOID *)CSearchHistoryStoreEntryTask::CSearchHistoryStoreEntryTask(v12);
  else
    v13 = 0LL;
  if ( v13 )
  {
    CoTaskMemFree(v13[12]);
    v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(lpSrcStr, (unsigned __int16 **)v13 + 12);
    if ( v11 >= 0 )
    {
      StrTrimW((PWSTR)v13[12], Str);
      CoTaskMemFree(v13[13]);
      v16 = -1LL;
      do
        ++v16;
      while ( a5[v16] );
      v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a5, v16, SecuritySet, (char **)v13 + 13);
      if ( v11 >= 0 )
      {
        CoTaskMemFree(v13[11]);
        CoTaskMemFree(v13[10]);
        CoTaskMemFree(v13[9]);
        v11 = InitializeAppId(
                a1,
                a2,
                a3,
                (char **)v13 + 9,
                (unsigned __int16 **)v13 + 10,
                (unsigned __int16 **)v13 + 11);
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(LPVOID *, const struct _GUID *, void **))*v13)(v13, a6, a7);
      }
    }
    (*((void (__fastcall **)(LPVOID *))*v13 + 2))(v13);
  }
  return (unsigned int)v11;
}
