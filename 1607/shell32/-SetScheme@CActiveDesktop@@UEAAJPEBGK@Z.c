/*
 * XREFs of ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804BA720
 * Callers:
 *     ?GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z @ 0x1804BA390 (-GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ApplyChanges@CActiveDesktop@@UEAAJK@Z @ 0x1804BA2C0 (-ApplyChanges@CActiveDesktop@@UEAAJK@Z.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804BAD44 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 */

__int64 __fastcall CActiveDesktop::SetScheme(CActiveDesktop *this, WCHAR *a2, char a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  LSTATUS v9; // r14d
  __int64 v10; // rax
  char v11; // di
  HKEY phkResult; // [rsp+50h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-50h] BYREF

  if ( *((_DWORD *)this + 278) && (a3 & 4) != 0 )
    return 2147500037LL;
  if ( !a2 )
    return 2147942487LL;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  if ( v8 > 0x103 )
    return 2147942487LL;
  if ( a3 < 0 )
  {
    if ( RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme\\Location",
           0,
           0LL,
           0,
           4u,
           0LL,
           &hKey,
           0LL) )
    {
      return 2147500037LL;
    }
    v9 = RegCreateKeyExW(hKey, a2, 0, 0LL, 0, 0x20006u, 0LL, &phkResult, 0LL);
    if ( !v9 )
      RegCloseKey(phkResult);
    RegCloseKey(hKey);
    if ( v9 )
      return 2147500037LL;
  }
  if ( (a3 & 4) != 0 )
  {
    result = _AllocStringWorker<CTLocalAllocPolicy>(
               (__int64)this,
               (__int64)a2,
               (char *)a2,
               v8,
               1LL,
               (wchar_t **)&phkResult);
    if ( (int)result < 0 )
      return result;
    LocalFree(*((HLOCAL *)this + 135));
    *((_QWORD *)this + 135) = phkResult;
  }
  if ( (a3 & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a2[v10] );
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Display",
        1u,
        a2,
        2 * v10 + 2);
    }
    if ( (a3 & 2) != 0 )
    {
      do
        ++v7;
      while ( a2[v7] );
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Edit",
        1u,
        a2,
        2 * v7 + 2);
    }
  }
  if ( (a3 & 0x30) != 0 )
  {
    v11 = 9;
    if ( (a3 & 0x10) != 0 )
      v11 = 45;
    CActiveDesktop::_Initialize((CActiveDesktop *)((char *)this - 8));
    CActiveDesktop::ApplyChanges((CActiveDesktop *)((char *)this - 8), v11);
  }
  return 0LL;
}
