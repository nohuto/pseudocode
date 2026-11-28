/*
 * XREFs of ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x180179624
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B1E0 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::PathCompareWithFileSystemLocation @ 0x18017A484 (_anonymous_namespace_--PathCompareWithFileSystemLocation.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathInLibrary(
        const unsigned __int16 *a1,
        struct IShellLibrary *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  unsigned __int8 *v7; // rsi
  int v8; // ebx
  unsigned int i; // edi
  __int64 v10; // rbx
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v12 = a3;
  v7 = a5;
  *a5 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v8 = ((__int64 (__fastcall *)(struct IShellLibrary *, __int64, GUID *, __int64 *))a2->lpVtbl->GetFolders)(
         a2,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v13);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v12);
    for ( i = 0; v8 >= 0; ++i )
    {
      if ( *v7 || i >= v12 )
        break;
      a5 = 0LL;
      v10 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 **))(*(_QWORD *)v10 + 64LL))(v10, i, &a5);
      if ( v8 >= 0 )
        *v7 = anonymous_namespace_::PathCompareWithFileSystemLocation(a5, a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v8;
}
