/*
 * XREFs of GetAcceptLanguagesA @ 0x1800B1B10
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180009860 (-ResultFromKnownLastError@@YAJXZ.c)
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     common_GetAcceptLanguages @ 0x180068138 (common_GetAcceptLanguages.c)
 */

HRESULT __stdcall GetAcceptLanguagesA(LPSTR pszLanguages, DWORD *pcchLanguages)
{
  WCHAR *v5; // rdi
  HRESULT AcceptLanguages; // esi
  int v7; // r14d
  DWORD v8; // eax
  DWORD v9; // [rsp+68h] [rbp+10h] BYREF

  if ( !pcchLanguages )
    return -2147024809;
  if ( !pszLanguages )
  {
    v5 = 0LL;
    v9 = 0;
    v7 = 0;
    goto LABEL_8;
  }
  v5 = (WCHAR *)LocalAlloc(0x40u, 2LL * *pcchLanguages);
  if ( v5 )
  {
    v7 = 1;
    v9 = *pcchLanguages;
LABEL_8:
    AcceptLanguages = common_GetAcceptLanguages(v5, (int *)&v9);
    if ( AcceptLanguages >= 0 && v5 )
    {
      if ( !WideCharToMultiByte(0, 0, v5, -1, pszLanguages, *pcchLanguages, 0LL, 0LL) )
      {
        AcceptLanguages = ResultFromKnownLastError();
        goto LABEL_15;
      }
      pszLanguages[*pcchLanguages - 1] = 0;
      v8 = lstrlenA(pszLanguages);
    }
    else
    {
      v8 = v9;
    }
    *pcchLanguages = v8;
LABEL_15:
    if ( v7 )
      LocalFree(v5);
    return AcceptLanguages;
  }
  return -2147024882;
}
