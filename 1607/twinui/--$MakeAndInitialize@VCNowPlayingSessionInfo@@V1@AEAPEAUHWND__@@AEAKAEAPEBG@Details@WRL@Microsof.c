/*
 * XREFs of ??$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCNowPlayingSessionInfo@@AEAPEAUHWND__@@AEAKAEAPEBG@Z @ 0x1805B315C
 * Callers:
 *     CreateNowPlayingSessionInfo @ 0x1805B3584 (CreateNowPlayingSessionInfo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CNowPlayingSessionInfo@@QEAA@XZ @ 0x1805B3228 (--0CNowPlayingSessionInfo@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNowPlayingSessionInfo,CNowPlayingSessionInfo,HWND__ * &,unsigned long &,unsigned short const * &>(
        CNowPlayingSessionInfo **a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // ebx
  CNowPlayingSessionInfo *v10; // rax
  __int64 v11; // rcx
  CNowPlayingSessionInfo *v12; // rdi
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r9
  CNowPlayingSessionInfo *v17; // [rsp+20h] [rbp-28h] BYREF
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v8;
  if ( v8 )
  {
    v10 = CNowPlayingSessionInfo::CNowPlayingSessionInfo((CNowPlayingSessionInfo *)v8);
    v11 = *a2;
    v12 = v10;
    v13 = *a3;
    v14 = *a4;
    v18 = 0LL;
    *((_QWORD *)v10 + 8) = v11;
    *((_DWORD *)v10 + 18) = v13;
    v17 = v10;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10 + 40,
           v14,
           0xFFFFFFFFFFFFFFFFuLL,
           v15);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(CNowPlayingSessionInfo *))(*(_QWORD *)v12 + 8LL))(v12);
      v9 = 0;
      *a1 = v12;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}
