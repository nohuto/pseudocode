/*
 * XREFs of ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStoreFrontNotificationHelper@@@Z @ 0x18051C6B8
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18051CC78 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0StoreFrontNotificationHelper@@QEAA@XZ @ 0x18051C974 (--0StoreFrontNotificationHelper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StoreFrontNotificationHelper,StoreFrontNotificationHelper>(
        StoreFrontNotificationHelper **a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  StoreFrontNotificationHelper *v4; // rax
  StoreFrontNotificationHelper *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  StoreFrontNotificationHelper *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = StoreFrontNotificationHelper::StoreFrontNotificationHelper((StoreFrontNotificationHelper *)v3);
    v8 = v4;
    v5 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(StoreFrontNotificationHelper *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v1;
}
