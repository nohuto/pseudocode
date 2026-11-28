/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180349A88
 * Callers:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z @ 0x180349A24 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18034D554 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x180352B9C (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x18034D420 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        CKoreanDecomposition *this,
        const wchar_t *pszQuery,
        wchar_t **ppszOutputQuery)
{
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edx
  void *v10; // rcx
  const wchar_t *pData; // r8
  PMAPPING_OPTIONS pOptions; // [rsp+20h] [rbp-78h]
  _GUID v14; // [rsp+30h] [rbp-68h] BYREF
  _MAPPING_PROPERTY_BAG bag; // [rsp+40h] [rbp-58h] BYREF

  *ppszOutputQuery = 0LL;
  v14 = ELS_GUID_TRANSLITERATION_HANGUL_DECOMPOSITION;
  v6 = CElsServiceInstance::Initialize(this, &v14);
  if ( v6 >= 0 )
  {
    memset_0(&bag, 0, sizeof(bag));
    bag.Size = 64LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( pszQuery[v8] );
    v6 = MappingRecognizeText(this->_prgServices, pszQuery, v8 + 1, 0, 0LL, &bag);
    if ( v6 >= 0 )
    {
      pData = pszStatus;
      if ( bag.prgResultRanges->pData )
        pData = (const wchar_t *)bag.prgResultRanges->pData;
      do
        ++v7;
      while ( pData[v7] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pData, v7, (unsigned __int64)pOptions, ppszOutputQuery);
      MappingFreePropertyBag(&bag);
    }
  }
  return (unsigned int)v6;
}
