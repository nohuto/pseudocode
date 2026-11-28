/*
 * XREFs of ?HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z @ 0x1800A6758
 * Callers:
 *     ?HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z @ 0x1800A6A98 (-HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800A563C (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A68B0 (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A6948 (-GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall HashAssociationForVersion(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct _SYSTEMTIME *a5,
        unsigned int a6,
        unsigned __int16 **a7)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  LPWSTR lpsz; // [rsp+20h] [rbp-40h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-38h]
  __int64 v22; // [rsp+30h] [rbp-30h]
  _QWORD v23[3]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  *a7 = 0LL;
  v22 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &lpsz,
          a3,
          -1LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 586LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"internal\\shell\\private\\inc\\userchoicehelpers.h",
      (const char *)(unsigned int)v10);
    goto LABEL_10;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 587LL;
    goto LABEL_14;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 588LL;
    goto LABEL_14;
  }
  memset(v23, 0, sizeof(v23));
  GetExeString(a3, a4, v12, v23);
  if ( v23[0] )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, v23[0]);
    v11 = v13;
    if ( v13 < 0 )
    {
      v18 = 594LL;
LABEL_19:
      v19 = (unsigned int)v13;
      goto LABEL_20;
    }
  }
  v13 = ConcatenateFileTime(a5, &lpsz);
  v11 = v13;
  if ( v13 < 0 )
  {
    v18 = 596LL;
    goto LABEL_19;
  }
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
          &lpsz,
          L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}");
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x239,
      (__int64)"internal\\shell\\private\\inc\\userchoicehelpers.h",
      (const char *)(unsigned int)v14);
    v19 = v11;
    v18 = 597LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"internal\\shell\\private\\inc\\userchoicehelpers.h",
      (const char *)v19);
    goto LABEL_9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  v13 = ComputeHashFromString((__int64)&lpsz, (char **)a7, v15);
  v11 = v13;
  if ( v13 < 0 )
  {
    v18 = 600LL;
    goto LABEL_19;
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v23);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
  return v11;
}
