/*
 * XREFs of ?GetDisplayName@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x18001ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderInfo::GetDisplayName(CStorageProviderInfo *this, PCWSTR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // ebx
  int v7; // edx
  int v8; // ecx
  PCWSTR pszSource; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  WCHAR pszOutBuf[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  pszSource = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszSource);
  v4 = *((_QWORD *)this + 5);
  v5 = -1LL;
  v11 = -1LL;
  v12 = -1LL;
  v6 = SHExpandEnvironmentStringsAlloc(v4, &pszSource);
  if ( v6 >= 0 )
  {
    if ( SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszSource);
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v5;
      while ( pszOutBuf[v5] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (unsigned int)pszOutBuf, v5);
    }
    if ( v6 >= 0 )
    {
      *a2 = pszSource;
      pszSource = 0LL;
      v12 = 0LL;
      v11 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszSource);
  return (unsigned int)v6;
}
