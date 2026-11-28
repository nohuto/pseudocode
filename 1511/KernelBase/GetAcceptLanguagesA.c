/*
 * XREFs of GetAcceptLanguagesA @ 0x1800A1300
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000E284 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WideCharToMultiByte @ 0x1800163F0 (WideCharToMultiByte.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     common_GetAcceptLanguages @ 0x180069FFC (common_GetAcceptLanguages.c)
 */

HRESULT __stdcall GetAcceptLanguagesA(LPSTR pszLanguages, DWORD *pcchLanguages)
{
  int v2; // r14d
  WCHAR *v6; // rdi
  HRESULT AcceptLanguages; // esi
  DWORD v8; // eax
  DWORD v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( !pcchLanguages )
    return -2147024809;
  if ( !pszLanguages )
  {
    v6 = 0LL;
    v9 = 0;
    goto LABEL_8;
  }
  v6 = (WCHAR *)LocalAlloc(0x40u, 2LL * *pcchLanguages);
  if ( v6 )
  {
    v2 = 1;
    v9 = *pcchLanguages;
LABEL_8:
    AcceptLanguages = common_GetAcceptLanguages(v6, (int *)&v9);
    if ( AcceptLanguages >= 0 && v6 )
    {
      if ( !WideCharToMultiByte(0, 0, v6, -1, pszLanguages, *pcchLanguages, 0LL, 0LL) )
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
    if ( v2 )
      LocalFree(v6);
    return AcceptLanguages;
  }
  return -2147024882;
}
