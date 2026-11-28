/*
 * XREFs of ?GetNext@ImmersivePlacesReader@@UEAAJPEAPEAG@Z @ 0x1805A5EF0
 * Callers:
 *     <none>
 * Callees:
 *     SHEnumStringValueW @ 0x1800D4A54 (SHEnumStringValueW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800E2260 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ImmersivePlacesReader::GetNext(ImmersivePlacesReader *this, unsigned __int16 **a2)
{
  unsigned __int16 *v5; // r14
  DWORD v6; // edx
  HKEY v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  DWORD v10; // [rsp+20h] [rbp-E0h]
  unsigned int v11; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v12; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  WCHAR v16[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = 0LL;
  if ( *((_DWORD *)this + 7) >= *((_DWORD *)this + 6) )
    return 2147943568LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v11 = 260;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
    (__int64)&v13,
    0x104uLL);
  v5 = v13;
  v6 = *((_DWORD *)this + 7);
  v7 = (HKEY)*((_QWORD *)this + 2);
  v12 = 260;
  v8 = SHEnumStringValueW(v7, v6, v16, &v12, v10, (LPBYTE)v13, &v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    ++*((_DWORD *)this + 7);
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v9 = 0;
    *a2 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
      (const char *)(unsigned int)v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v9;
}
