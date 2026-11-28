/*
 * XREFs of ?SetSynchronizationName@CSplashScreenTimer@@UEAAJPEBG@Z @ 0x180448470
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSplashScreenTimer::SetSynchronizationName(CSplashScreenTimer *this, const wchar_t *pszName)
{
  wchar_t **v2; // rdi
  unsigned int v4; // edx
  void *v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (wchar_t **)&this->gap10;
  CoTaskMemFree(*(LPVOID *)&this->gap10);
  v6 = -1LL;
  do
    ++v6;
  while ( pszName[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszName, v6, v8, v2);
}
