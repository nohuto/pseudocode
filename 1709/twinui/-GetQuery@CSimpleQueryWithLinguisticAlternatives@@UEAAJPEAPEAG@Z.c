/*
 * XREFs of ?GetQuery@CSimpleQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z @ 0x1803A65D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::GetQuery(
        CSimpleQueryWithLinguisticAlternatives *this,
        wchar_t **ppszQuery)
{
  const wchar_t *v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *(const wchar_t **)&this->gap10;
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)ppszQuery, v2, v3, v5, ppszQuery);
}
