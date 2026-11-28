/*
 * XREFs of ?GetQuery@CQueryWithLinguisticAlternatives@@UEAAJPEAPEAG@Z @ 0x180380CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CQueryWithLinguisticAlternatives::GetQuery(CQueryWithLinguisticAlternatives *this, char **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  result = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    v3 = &pszStart;
    if ( *((_QWORD *)this + 4) )
      v3 = (const WCHAR *)*((_QWORD *)this + 4);
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, v4, v5, a2);
  }
  return result;
}
