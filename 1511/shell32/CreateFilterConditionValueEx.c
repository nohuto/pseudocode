/*
 * XREFs of CreateFilterConditionValueEx @ 0x1805217A0
 * Callers:
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18025A290 (-OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18025A6F0 (-OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18025A890 (-OnGetFilterCondition@CWeekCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z @ 0x18025B9B4 (-_AddCategoryForValue@CDetailCategorizer@@AEAAJPEBG0AEBUtagPROPVARIANT@@PEAK@Z.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180521348 (CreateFilterConditionFromPropertyValue.c)
 * Callees:
 *     SHCreateConditionFactory @ 0x1800DB8A0 (SHCreateConditionFactory.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateFilterConditionValueEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        void **a7)
{
  int Instance; // esi
  BOOL v12[2]; // [rsp+60h] [rbp-58h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-50h] BYREF

  *a7 = 0LL;
  Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( Instance >= 0 )
  {
    *(_QWORD *)v12 = 0LL;
    Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, _QWORD, const WCHAR *, _QWORD, _QWORD, _QWORD, int, GUID *, BOOL *))(*(_QWORD *)ppv + 112LL))(
                 ppv,
                 a3,
                 a4,
                 a5,
                 0LL,
                 &pvParam,
                 0LL,
                 0LL,
                 0LL,
                 8,
                 &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                 v12);
    if ( Instance >= 0 )
    {
      Instance = CFilterCondition::s_CreateInstance(
                   a1,
                   0LL,
                   a3,
                   0,
                   *(__int64 *)v12,
                   &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   a7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
