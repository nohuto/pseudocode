/*
 * XREFs of ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x1803AB038
 * Callers:
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1803A7C60 (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::s_CopyCoTaskMemString(wchar_t *pszSource, wchar_t **ppsz)
{
  __int64 result; // rax
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // [rsp+20h] [rbp-18h]

  result = 0LL;
  *ppsz = 0LL;
  if ( pszSource )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( pszSource[v3] );
    return _AllocStringWorker<CTCoAllocPolicy>(pszSource, (unsigned int)ppsz, pszSource, v3, v4, ppsz);
  }
  return result;
}
