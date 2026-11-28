/*
 * XREFs of ?GetAlternative@CSimpleQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1803DBCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetAlternative(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned int uiIndex,
        wchar_t **ppszQueryAlternative)
{
  unsigned __int64 v4; // r9
  const wchar_t *v5; // r8
  unsigned __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v5 = *(const wchar_t **)(this->_spszQuery._cchStringData + 8LL * uiIndex);
  do
    ++v4;
  while ( v5[v4] );
  return _AllocStringWorker<CTCoAllocPolicy>(this, uiIndex, v5, v4, v7, ppszQueryAlternative);
}
