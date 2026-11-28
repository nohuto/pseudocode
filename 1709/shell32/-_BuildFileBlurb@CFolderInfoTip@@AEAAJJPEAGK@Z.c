/*
 * XREFs of ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18033C2A0
 * Callers:
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18033C5F0 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801E96B4 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802373E4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

__int64 __fastcall CFolderInfoTip::_BuildFileBlurb(CFolderInfoTip *this, __int64 a2, char *a3)
{
  HINSTANCE v5; // rax
  int v6; // eax
  unsigned __int16 *v8[4]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-98h] BYREF

  *(_WORD *)a3 = 0;
  memset(v8, 0, 24);
  if ( *((_DWORD *)this + 19) && *((_DWORD *)this + 52) )
  {
    v5 = Shell32Instance::get((CFolderInfoTip *)((char *)this + 336));
    LoadStringW(v5, 0x2927u, Buffer, 64);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           (__int64)v8,
           Buffer,
           (char *)this + 88);
  }
  else
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           (__int64)v8,
           &pszStart);
  }
  if ( v6 >= 0 )
    StringCchCopyW(a3, 128LL, (char *)v8[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return 0LL;
}
