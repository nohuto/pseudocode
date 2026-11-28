/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1800E3624
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1800E373C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_1800E373C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x1801E2950 (--0CSourceViewSizePreference@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
        CSourceViewSizePreference **a1,
        int *a2,
        char *a3,
        __int64 *a4)
{
  CSourceViewSizePreference *v8; // rax
  int v9; // ebx
  CSourceViewSizePreference *v10; // rsi
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v14[7]; // [rsp+20h] [rbp-38h] BYREF

  v14[1] = -2LL;
  *a1 = 0LL;
  v8 = (CSourceViewSizePreference *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14[0] = (__int64)v8;
  if ( v8 )
  {
    v14[2] = (__int64)v8;
    v10 = CSourceViewSizePreference::CSourceViewSizePreference(v8);
    v14[0] = (__int64)v10;
    v11 = *a4;
    v12 = *a2;
    (*(void (__fastcall **)(CSourceViewSizePreference *, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
    *((_DWORD *)v10 + 30) = v12;
    *((_QWORD *)v10 + 14) = v11;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10 + 128,
           a3,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(CSourceViewSizePreference *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
