/*
 * XREFs of ?GetValidCharacters@CCDBurnFolder@@UEAAJPEAPEAG0@Z @ 0x180381E10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCDBurnFolder::GetValidCharacters(CCDBurnFolder *this, unsigned __int16 **a2, char **a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"\\/:*?|<>;", 9uLL, v4, a3);
}
