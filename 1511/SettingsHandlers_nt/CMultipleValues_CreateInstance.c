/*
 * XREFs of CMultipleValues_CreateInstance @ 0x18025A21C
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180258C58 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x180259CBC (--0CMultipleValues@@QEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18025A070 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18025A180 (-Release@CMultipleValues@@UEAAKXZ.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(struct tagPROPVARIANT *a1, __int64 a2, __int64 a3, void **a4)
{
  CMultipleValues *v7; // rax
  int (__stdcall *v8)(void *, void *); // rdx
  void *v9; // r8
  CMultipleValues *v10; // rdi

  *a4 = 0LL;
  v7 = (CMultipleValues *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v10 = CMultipleValues::CMultipleValues(v7);
  else
    v10 = 0LL;
  if ( v10 )
  {
    if ( a1 )
      LODWORD(a1) = CMultipleValues::InitValue(v10, a1, v9);
    if ( (int)a1 >= 0 )
    {
      *(_OWORD *)((char *)v10 + 12) = *(_OWORD *)a2;
      *((_DWORD *)v10 + 7) = *(_DWORD *)(a2 + 16);
      LODWORD(a1) = QISearch(v10, &pqit, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, a4);
    }
    CMultipleValues::Release(v10, v8, v9);
  }
  else
  {
    LODWORD(a1) = -2147024882;
  }
  return (unsigned int)a1;
}
