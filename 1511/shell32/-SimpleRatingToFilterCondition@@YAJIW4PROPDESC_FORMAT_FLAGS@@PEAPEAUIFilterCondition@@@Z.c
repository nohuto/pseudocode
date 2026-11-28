/*
 * XREFs of ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18039342C
 * Callers:
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18025A530 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     SHELL32_SimpleRatingToFilterCondition @ 0x1802C12C0 (SHELL32_SimpleRatingToFilterCondition.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180392D90 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x180393F40 (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall SimpleRatingToFilterCondition(
        unsigned int a1,
        enum PROPDESC_FORMAT_FLAGS a2,
        struct IFilterCondition **a3)
{
  __int64 RatingBucketIndex; // rbx
  unsigned int v6; // r14d
  int v7; // edi
  int Instance; // esi
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v12[2]; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h] BYREF
  __int16 v14; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v15; // [rsp+80h] [rbp-80h]
  PROPVARIANT propvar; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v17[2]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t v18; // [rsp+B4h] [rbp-4Ch]
  _BYTE v19[202]; // [rsp+B6h] [rbp-4Ah] BYREF
  WCHAR pwszText[264]; // [rsp+180h] [rbp+80h] BYREF

  *a3 = 0LL;
  RatingBucketIndex = (int)_GetRatingBucketIndex(a1);
  v6 = dword_18068C0E0[RatingBucketIndex];
  v7 = dword_18068C0C8[RatingBucketIndex];
  Instance = CoCreateInstance(
               &CLSID_StructuredQueryHelper,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    *(_DWORD *)v17 = *(_DWORD *)L"[]";
    v18 = asc_18068C1CC[2];
    memset_0(v19, 0, 0xC2uLL);
    if ( (_DWORD)RatingBucketIndex )
    {
      LODWORD(ppv) = v7 + 1;
      Instance = StringCchPrintfW(v17, 100LL, L"[%lu|(%lu|F", v6, ppv);
    }
    else
    {
      Instance = 0;
    }
    if ( Instance >= 0 )
    {
      v14 = 31;
      v15 = v17;
      Instance = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD, __int16 *, const char *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 112LL))(
                   *(_QWORD *)SecuritySet,
                   &PKEY_Rating,
                   0LL,
                   &v14,
                   L"System.StructuredQueryType.Implicit.System.Rating",
                   &pvParam,
                   0LL,
                   0LL,
                   0LL,
                   0,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 120LL))(
                     *(_QWORD *)SecuritySet,
                     v13,
                     1LL);
        if ( Instance >= 0 )
        {
          propvar.lVal = v6;
          propvar.vt = 19;
          Instance = PSFormatForDisplay(&PKEY_Rating, &propvar, a2, pwszText, 0x104u);
          if ( Instance >= 0 )
            Instance = CFilterCondition::s_CreateInstance(
                         (__int64)pwszText,
                         0LL,
                         (__int64)&PKEY_Rating,
                         0,
                         *(__int64 *)v12,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         (void **)a3);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
