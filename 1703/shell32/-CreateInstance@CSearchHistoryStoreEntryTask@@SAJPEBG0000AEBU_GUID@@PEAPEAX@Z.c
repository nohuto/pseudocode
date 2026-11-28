/*
 * XREFs of ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z @ 0x18046C234
 * Callers:
 *     ?GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804670F0 (-GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z @ 0x18046BFFC (-InitializeAppId@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x18046C0AC (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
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
  int v11; // ebx
  LPVOID *v12; // rax
  LPVOID *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  unsigned __int16 **v18; // [rsp+20h] [rbp-38h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &TypeAhead_SearchHistoryStore_Start);
  v11 = -2147024882;
  v12 = (LPVOID *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = v12;
  if ( v12 )
  {
    v12[5] = (LPVOID)1;
    *((_DWORD *)v12 + 12) = 0;
    v12[7] = 0LL;
    *((_DWORD *)v12 + 16) = 0;
    *v12 = &CSearchHistoryStoreEntryTask::`vftable'{for `IRunnableTask'};
    v12[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v12[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v12[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v12[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    v12[9] = 0LL;
    v12[10] = 0LL;
    v12[11] = 0LL;
    v12[12] = 0LL;
    v12[13] = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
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
      v11 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a5, v16, (__int64)v18, (char **)v13 + 13);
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
