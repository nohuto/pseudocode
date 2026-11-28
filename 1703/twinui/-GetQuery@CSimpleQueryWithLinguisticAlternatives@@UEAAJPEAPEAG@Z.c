/*
 * XREFs of ?GetQuery@CSimpleQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z @ 0x1803DBCD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetQuery(
        CSimpleQueryWithLinguisticAlternatives *this,
        wchar_t **ppszQuery)
{
  IMarshal *ptr; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]

  ptr = this->marshaller_.ptr_;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)&ptr->__vftable + v3) );
  return _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)ppszQuery, (const wchar_t *)ptr, v3, v5, ppszQuery);
}
