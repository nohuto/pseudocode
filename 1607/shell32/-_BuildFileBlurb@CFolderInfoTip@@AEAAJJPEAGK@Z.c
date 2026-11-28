/*
 * XREFs of ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x1801570A0
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x180156E84 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180157F14 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderInfoTip::_BuildFileBlurb(CFolderInfoTip *this, __int64 a2, char *a3, __int64 a4)
{
  HINSTANCE v6; // rax
  __int64 v7; // r9
  int v8; // eax
  unsigned __int16 *v10[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-98h] BYREF

  *(_WORD *)a3 = 0;
  memset(v10, 0, 24);
  if ( *((_DWORD *)this + 19) && *((_DWORD *)this + 52) )
  {
    v6 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    LoadStringW(v6, 0x2927u, Buffer, 64);
    v8 = ((__int64 (__fastcall *)(unsigned __int16 **, WCHAR *, char *, __int64))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage)(
           v10,
           Buffer,
           (char *)this + 88,
           v7);
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(unsigned __int16 **, const WCHAR *, char *, __int64))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage)(
           v10,
           &pszPath,
           a3,
           a4);
  }
  if ( v8 >= 0 )
    StringCchCopyW(a3, 128LL, (char *)v10[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return 0LL;
}
