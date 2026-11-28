/*
 * XREFs of ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x180227B70
 * Callers:
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x180228094 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18002FC2C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180227444 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall CRunAsNewUser::s_BuildRundll32Commandline(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HMODULE v3; // rcx
  DWORD ModuleFileNameW; // eax
  int Error; // ebx
  __int64 v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+260h] [rbp+160h] BYREF

  v3 = g_hinst;
  *a3 = 0LL;
  ModuleFileNameW = GetModuleFileNameW(v3, Filename, 0x104u);
  if ( ModuleFileNameW - 1 > 0x102 )
  {
    Filename[0] = 0;
    Error = ResultFromKnownLastError();
  }
  else
  {
    Error = 0;
    Filename[ModuleFileNameW] = 0;
  }
  if ( Error >= 0 )
  {
    if ( ExpandEnvironmentStringsForUserW(0LL, L"%systemroot%\\system32\\RunDll32.exe", Dest, 0x104u) )
    {
      memset(v9, 0, 24);
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                (__int64)v9,
                (__int64)L"\"%s\" %s,%s %s",
                Dest,
                Filename,
                L"RunAsNewUser_RunDLL",
                a2);
      if ( Error >= 0 )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                  v9,
                  a3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Error;
}
