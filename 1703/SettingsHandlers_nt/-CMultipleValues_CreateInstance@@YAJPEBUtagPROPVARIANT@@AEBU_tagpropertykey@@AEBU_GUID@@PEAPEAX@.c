/*
 * XREFs of ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18022AFC0
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180230ED0 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x18022A788 (--0CMultipleValues@@QEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18022E0F0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18022F990 (-Release@CMultipleValues@@UEAAKXZ.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(
        const struct tagPROPVARIANT *a1,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  CMultipleValues *v7; // rax
  CMultipleValues *v8; // rdi
  HRESULT inited; // ebx

  *a4 = 0LL;
  v7 = (CMultipleValues *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CMultipleValues::CMultipleValues(v7);
  else
    v8 = 0LL;
  inited = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    if ( a1 )
      inited = CMultipleValues::InitValue(v8, a1);
    else
      inited = 0;
    if ( inited >= 0 )
    {
      *(GUID *)((char *)v8 + 12) = a2->fmtid;
      *((_DWORD *)v8 + 7) = a2->pid;
      inited = QISearch(
                 v8,
                 &`CMultipleValues::QueryInterface'::`2'::qit,
                 &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                 a4);
    }
    CMultipleValues::Release(v8);
  }
  return (unsigned int)inited;
}
