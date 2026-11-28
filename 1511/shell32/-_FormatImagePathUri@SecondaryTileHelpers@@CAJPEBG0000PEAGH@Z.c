/*
 * XREFs of ?_FormatImagePathUri@SecondaryTileHelpers@@CAJPEBG0000PEAGH@Z @ 0x18058E108
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x18058D57C (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18021FB8C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateUri@UriHelpers@@YAJPEBGPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18058E7B0 (-CreateUri@UriHelpers@@YAJPEBGPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall SecondaryTileHelpers::_FormatImagePathUri(
        char *a1,
        char *a2,
        WCHAR *a3,
        char *a4,
        unsigned __int16 *a5,
        UriHelpers *a6)
{
  UriHelpers *v6; // rsi
  int Uri; // ebx
  __int64 v11; // rax
  size_t v12; // rbp
  char *v13; // rdi
  int v14; // eax
  struct Windows::Foundation::IUriRuntimeClass **v15; // r8
  char *StringRawBuffer; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v6 = a6;
  Uri = -2147024809;
  if ( !a5 )
    goto LABEL_17;
  Uri = StringCchCopyW((char *)a6, 280LL, a1);
  if ( Uri < 0 )
    goto LABEL_17;
  v11 = -1LL;
  do
    ++v11;
  while ( *((_WORD *)v6 + v11) );
  v12 = 280 - (int)v11;
  v13 = (char *)v6 + 2 * (int)v11;
  if ( a2 )
  {
    Uri = StringCchCopyW(v13, v12, a2);
    if ( Uri >= 0 )
    {
      v14 = PathCchCombine((PWSTR)v13, v12, (PCWSTR)v13, a3);
      goto LABEL_9;
    }
LABEL_17:
    *(_WORD *)v6 = 0;
    return (unsigned int)Uri;
  }
  v14 = StringCchCopyW(v13, v12, (char *)a3);
LABEL_9:
  Uri = v14;
  if ( v14 < 0 )
    goto LABEL_17;
  Uri = StringCchCatW((unsigned __int16 *)v13, v12, a4);
  if ( Uri < 0 )
    goto LABEL_17;
  Uri = StringCchCatW((unsigned __int16 *)v13, v12, (char *)a5);
  if ( Uri < 0 )
    goto LABEL_17;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  Uri = UriHelpers::CreateUri(v6, (const unsigned __int16 *)&a5, v15);
  if ( Uri >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Uri = (*(__int64 (__fastcall **)(unsigned __int16 *, BOOL *))(*(_QWORD *)a5 + 48LL))(a5, SecuritySet);
    if ( Uri >= 0 )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(*(HSTRING *)SecuritySet, 0LL);
      Uri = StringCchCopyW((char *)v6, 280LL, StringRawBuffer);
    }
    Windows::Internal::String::~String((HSTRING *)SecuritySet);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&a5);
  if ( Uri < 0 )
    goto LABEL_17;
  return (unsigned int)Uri;
}
