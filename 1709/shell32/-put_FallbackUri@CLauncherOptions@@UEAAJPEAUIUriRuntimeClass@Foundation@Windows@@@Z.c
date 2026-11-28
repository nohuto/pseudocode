/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180258760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18019C438 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180254494 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180255294 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x180258440 (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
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
  HSTRING v13; // [rsp+48h] [rbp-18h] BYREF

  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_13;
  v5 = *(_QWORD *)a2;
  v13 = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(v5 + 136))(a2, &v13);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&v13, (const unsigned __int16 **)&v10);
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
  if ( v13 )
    WindowsDeleteString(v13);
  if ( Lpcwstr >= 0 )
  {
LABEL_13:
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 20, (RTL_SRWLOCK **)&v10);
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 26) != a2 )
    {
      v13 = (HSTRING)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
      v13 = (HSTRING)*((_QWORD *)this + 26);
      *((_QWORD *)this + 26) = a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)&v10);
  }
  return (unsigned int)Lpcwstr;
}
