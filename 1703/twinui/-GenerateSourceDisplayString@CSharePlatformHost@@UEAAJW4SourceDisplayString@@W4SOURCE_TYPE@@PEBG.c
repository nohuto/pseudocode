/*
 * XREFs of ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z @ 0x1803EBE10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

HRESULT __fastcall CSharePlatformHost::GenerateSourceDisplayString(
        CSharePlatformHost *this,
        SourceDisplayString sourceDisplayString,
        SOURCE_TYPE st,
        const wchar_t *pszAppId,
        HWND__ *hWnd,
        wchar_t **ppszOut)
{
  HRESULT result; // eax
  unsigned int v7; // edx
  unsigned __int64 v8; // r9
  unsigned __int64 nResId; // [rsp+20h] [rbp-238h]
  unsigned __int64 v10; // [rsp+30h] [rbp-228h]
  wchar_t szOut[256]; // [rsp+40h] [rbp-218h] BYREF

  result = GenerateStringWithSourceTitle(
             st,
             pszAppId,
             hWnd,
             Short,
             c_rgSourceDisplayMap[sourceDisplayString],
             szOut,
             v10);
  if ( result >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( szOut[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(0LL, v7, szOut, v8, nResId, ppszOut);
  }
  return result;
}
