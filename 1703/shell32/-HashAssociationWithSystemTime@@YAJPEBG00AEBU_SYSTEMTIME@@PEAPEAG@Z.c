/*
 * XREFs of ?HashAssociationWithSystemTime@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180020748
 * Callers:
 *     ?HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z @ 0x1800206FC (-HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180020A24 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180020B18 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall HashAssociationWithSystemTime(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _SYSTEMTIME *a4,
        unsigned __int16 **a5)
{
  int v8; // eax
  int LastError; // ebx
  const char *v10; // r9
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  DWORD dwLowDateTime; // [rsp+20h] [rbp-41h]
  LPWSTR lpsz; // [rsp+30h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-29h]
  __int64 v20; // [rsp+40h] [rbp-21h]
  _FILETIME FileTime; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int16 v22[20]; // [rsp+50h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v20 = 0LL;
  *a5 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(&lpsz, a2, -1LL);
  LastError = v8;
  if ( v8 < 0 )
  {
    v15 = 191LL;
LABEL_20:
    v16 = (unsigned int)v8;
    goto LABEL_21;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a1);
  LastError = v8;
  if ( v8 < 0 )
  {
    v15 = 192LL;
    goto LABEL_20;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a3);
  LastError = v8;
  if ( v8 < 0 )
  {
    v15 = 193LL;
    goto LABEL_20;
  }
  if ( SystemTimeToFileTime(a4, &FileTime) )
  {
    dwLowDateTime = FileTime.dwLowDateTime;
    v11 = StringCchPrintfW(v22, 0x11uLL, L"%08x%08x", FileTime.dwHighDateTime);
    LastError = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAD,
        (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
        (const char *)(unsigned int)v11,
        dwLowDateTime);
    }
    else
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, v22);
      LastError = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAE,
          (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v12,
          dwLowDateTime);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xAA,
                  (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                  v10);
  }
  if ( LastError < 0 )
  {
    v16 = (unsigned int)LastError;
    v15 = 194LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)v16,
      dwLowDateTime);
    goto LABEL_12;
  }
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
         &lpsz,
         L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}");
  LastError = v8;
  if ( v8 < 0 )
  {
    v15 = 195LL;
    goto LABEL_20;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  v13 = ComputeHashFromString(&lpsz, a5);
  LastError = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC6,
      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v13,
      dwLowDateTime);
LABEL_12:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
  return (unsigned int)LastError;
}
