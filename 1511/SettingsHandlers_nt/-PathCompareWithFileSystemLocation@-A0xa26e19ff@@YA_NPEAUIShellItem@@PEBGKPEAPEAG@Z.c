/*
 * XREFs of ?PathCompareWithFileSystemLocation@?A0xa26e19ff@@YA_NPEAUIShellItem@@PEBGKPEAPEAG@Z @ 0x180207D14
 * Callers:
 *     IsPathInLibrary @ 0x18020814C (IsPathInLibrary.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall `anonymous namespace'::PathCompareWithFileSystemLocation(
        _anonymous_namespace_ *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  bool v3; // si
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  if ( (*(int (__fastcall **)(_anonymous_namespace_ *, __int64, __int64 *))(*(_QWORD *)this + 40LL))(
         this,
         2147844096LL,
         &v7) >= 0 )
    v3 = (PathComparePaths(v7, a2) & 2) != 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return v3;
}
