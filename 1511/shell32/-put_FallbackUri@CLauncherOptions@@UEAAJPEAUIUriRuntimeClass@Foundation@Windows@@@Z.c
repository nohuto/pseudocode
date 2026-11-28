/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1802A6570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A9CD0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18021FB8C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x1802A635C (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

__int64 __fastcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // ebx
  __int64 v5; // rax
  CLauncherOptions *v6; // rcx
  CLauncherOptions *v7; // rcx
  CLauncherOptions *v8; // rcx
  unsigned __int16 *v10; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v13; // [rsp+48h] [rbp-18h] BYREF

  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  v5 = *(_QWORD *)a2;
  v13 = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, struct Windows::Foundation::IUriRuntimeClass **))(v5 + 136))(
              a2,
              &v13);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr((HSTRING *)&v13, (const unsigned __int16 **)&v10);
    if ( Lpcwstr >= 0
      && !CLauncherOptions::_StringEquals(v6, v10, L"http")
      && !CLauncherOptions::_StringEquals(v7, v10, L"https")
      && !CLauncherOptions::_StringEquals(v8, v10, L"ms-windows-store") )
    {
      Lpcwstr = -2147024809;
      if ( WindowsCreateStringReference(
             L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
             0x48u,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      RoOriginateError(2147942487LL, string);
    }
  }
  Windows::Internal::String::~String((HSTRING *)&v13);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 20) != a2 )
    {
      v13 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
      v13 = (struct Windows::Foundation::IUriRuntimeClass *)*((_QWORD *)this + 20);
      *((_QWORD *)this + 20) = a2;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
    }
  }
  return (unsigned int)Lpcwstr;
}
