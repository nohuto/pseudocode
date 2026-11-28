/*
 * XREFs of ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D6A4
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180386DA4 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMultipleValues@@QEAA@XZ @ 0x18037C430 (--0CMultipleValues@@QEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180381FA0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180384570 (-Release@CMultipleValues@@UEAAKXZ.c)
 */

__int64 __fastcall CMultipleValues_CreateInstance(
        const tagPROPVARIANT *ppropvar,
        const _tagpropertykey *key,
        const _GUID *ppv,
        void **a4)
{
  CMultipleValues *v7; // rax
  CMultipleValues *v8; // rax
  CMultipleValues *v9; // rdi
  HRESULT inited; // ebx

  *a4 = 0LL;
  v7 = (CMultipleValues *)operator new(0x48uLL, &std::nothrow);
  if ( v7 )
  {
    CMultipleValues::CMultipleValues(v7);
    v9 = v8;
  }
  else
  {
    v9 = 0LL;
  }
  inited = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    if ( ppropvar )
      inited = CMultipleValues::InitValue(v9, ppropvar);
    else
      inited = 0;
    if ( inited >= 0 )
    {
      v9->_key.fmtid = key->fmtid;
      v9->_key.pid = key->pid;
      inited = QISearch(v9, `CMultipleValues::QueryInterface'::`2'::qit, &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, a4);
    }
    CMultipleValues::Release(v9);
  }
  return (unsigned int)inited;
}
