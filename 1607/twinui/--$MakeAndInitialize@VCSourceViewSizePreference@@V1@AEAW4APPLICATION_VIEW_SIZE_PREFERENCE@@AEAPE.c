/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1802C76DC
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1802C7808 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREF_ea_1802C7808.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x18059C170 (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18059C660 (-RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        __int64 *a4,
        _QWORD *a5)
{
  void *v9; // rax
  int v10; // edi
  CSourceViewSizePreference *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v15[1] = -2LL;
  *a1 = 0LL;
  v15[0] = 0LL;
  v16 = 0LL;
  v9 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  v15[2] = (__int64)v9;
  if ( v9 )
  {
    v15[3] = (__int64)v9;
    v11 = CSourceViewSizePreference::CSourceViewSizePreference((CSourceViewSizePreference *)v9);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(v15, (__int64)v11);
    v16 = 0LL;
    v12 = *a4;
    v13 = v15[0];
    v10 = CSourceViewSizePreference::RuntimeClassInitialize(v15[0], *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return (unsigned int)v10;
}
