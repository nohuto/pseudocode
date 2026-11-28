/*
 * XREFs of IsPathInLibrary @ 0x18020814C
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18014F838 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?PathCompareWithFileSystemLocation@?A0xa26e19ff@@YA_NPEAUIShellItem@@PEBGKPEAPEAG@Z @ 0x180207D14 (-PathCompareWithFileSystemLocation@-A0xa26e19ff@@YA_NPEAUIShellItem@@PEBGKPEAPEAG@Z.c)
 */

__int64 __fastcall IsPathInLibrary(
        struct IShellItem *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _anonymous_namespace_ *a5)
{
  _anonymous_namespace_ *v5; // r14
  int i; // ebx
  unsigned int v9; // esi
  __int64 v10; // rdi
  const unsigned __int16 *v11; // r8
  unsigned int v13; // [rsp+60h] [rbp+40h] BYREF
  __int64 v14; // [rsp+68h] [rbp+48h] BYREF

  v13 = a3;
  v5 = a5;
  v14 = 0LL;
  *(_BYTE *)a5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  i = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 56LL))(
        a2,
        1LL,
        &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
        &v14);
  if ( i >= 0 )
  {
    v9 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v13); i >= 0; ++v9 )
    {
      if ( *(_BYTE *)v5 || v9 >= v13 )
        break;
      a5 = 0LL;
      v10 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      i = (*(__int64 (__fastcall **)(__int64, _QWORD, _anonymous_namespace_ **))(*(_QWORD *)v10 + 64LL))(v10, v9, &a5);
      if ( i >= 0 )
        *(_BYTE *)v5 = `anonymous namespace'::PathCompareWithFileSystemLocation(a5, a1, v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)i;
}
