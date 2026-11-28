/*
 * XREFs of ?_GetExeFromQuerySourceByKey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1802440CC
 * Callers:
 *     ?GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180240518 (-GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

HRESULT __fastcall _GetExeFromQuerySourceByKey(HKEY hkAssoc, char **a2)
{
  HRESULT result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  LPWSTR pszOut; // [rsp+20h] [rbp-248h]
  DWORD pcchOut[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR v9[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = hkAssoc == 0LL ? 0x80070002 : 0;
  if ( hkAssoc )
  {
    pcchOut[0] = 260;
    result = AssocQueryStringByKeyW(0x40u, ASSOCSTR_EXECUTABLE, hkAssoc, L"open", v9, pcchOut);
    if ( result >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v9[v6] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v9, v6, (__int64)pszOut, a2);
    }
  }
  return result;
}
