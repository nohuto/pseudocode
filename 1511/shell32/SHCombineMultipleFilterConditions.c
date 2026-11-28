/*
 * XREFs of SHCombineMultipleFilterConditions @ 0x18052AA8C
 * Callers:
 *     ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x18025C300 (-_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KE.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802E4D04 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateAndOrCondition @ 0x18052AC60 (SHCreateAndOrCondition.c)
 */

__int64 __fastcall SHCombineMultipleFilterConditions(
        __int64 a1,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        void **a7)
{
  int Instance; // esi
  __int64 v10; // rbp
  BOOL v13[2]; // [rsp+48h] [rbp-40h] BYREF
  void *v14; // [rsp+50h] [rbp-38h] BYREF

  Instance = -2147024809;
  *a7 = 0LL;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, GUID *, void **))*a5)(
                             *a5,
                             &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                             a7);
    }
    else
    {
      Instance = CEnumerableObjectCollection::CreateInstance(4, a2, &v14);
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        do
        {
          if ( (unsigned int)v10 >= a4 )
            break;
          Instance = (*(__int64 (__fastcall **)(_QWORD, BOOL *))(*(_QWORD *)a5[v10] + 88LL))(a5[v10], v13);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, *(_QWORD *)v13);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
          }
          v10 = (unsigned int)(v10 + 1);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          Instance = SHCreateAndOrCondition(1LL, v14, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, v13);
          if ( Instance >= 0 )
          {
            Instance = CFilterCondition::s_CreateInstance(
                         a1,
                         0LL,
                         (__int64)a2,
                         0,
                         *(__int64 *)v13,
                         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         a7);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)Instance;
}
