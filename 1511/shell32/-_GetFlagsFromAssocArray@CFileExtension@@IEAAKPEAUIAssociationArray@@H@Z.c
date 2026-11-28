/*
 * XREFs of ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x1800E1B64
 * Callers:
 *     ?HideExtension@@YAJPEAG@Z @ 0x1800E1438 (-HideExtension@@YAJPEAG@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x180220828 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 * Callees:
 *     IsMemberOfCategory @ 0x1800DB4BC (IsMemberOfCategory.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileExtension::_GetFlagsFromAssocArray(
        CFileExtension *this,
        struct IAssociationArray *a2,
        unsigned int a3)
{
  unsigned int v4; // edi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(CFileExtension *, _QWORD))(*(_QWORD *)this + 64LL))(this, a3) | 1;
  if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         2168913922LL,
         L"IconHandler") >= 0 )
    v4 |= 0x20000u;
  if ( !(unsigned int)IsAppCompatModeEnabled(2LL) )
  {
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, const WCHAR *))(*(_QWORD *)a2 + 48LL))(
           a2,
           17760256LL,
           L"DocObject") >= 0
      || (*(int (__fastcall **)(struct IAssociationArray *, __int64, const WCHAR *))(*(_QWORD *)a2 + 48LL))(
           a2,
           17760256LL,
           L"BrowseInPlace") >= 0 )
    {
      v4 |= 0x100000u;
    }
    else if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)a2 + 24LL))(
                a2,
                2147942402LL,
                0LL,
                &pszStr1) >= 0 )
    {
      if ( !StrCmpICW(pszStr1, L"text/html") )
        v4 |= 0x100000u;
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  if ( (unsigned int)IsMemberOfCategory((__int64 *)a2) )
    v4 |= 0x400000u;
  if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, const wchar_t *))(*(_QWORD *)a2 + 48LL))(
         a2,
         17760256LL,
         L"IsShortcut") >= 0 )
    v4 |= 0x1000000u;
  if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         17760256LL,
         L"AlwaysShowExt") >= 0 )
    v4 |= 0x8000000u;
  if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, const unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         17760256LL,
         L"NeverShowExt") >= 0 )
    v4 |= 0x10000000u;
  if ( (v4 & 0x20000) != 0 )
    v4 |= 0x1000u;
  return v4;
}
