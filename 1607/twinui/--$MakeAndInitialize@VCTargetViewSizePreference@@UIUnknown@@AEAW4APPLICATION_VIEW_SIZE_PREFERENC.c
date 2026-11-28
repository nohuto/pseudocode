/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x18027D7F8
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x18027DBAC (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x18059C244 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        _QWORD *a1,
        int *a2,
        __int64 *a3)
{
  void *v6; // rax
  CTargetViewSizePreference *v7; // rax
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // rbx
  unsigned int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v7 = CTargetViewSizePreference::CTargetViewSizePreference((CTargetViewSizePreference *)v6);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v13, (__int64)v7);
    v8 = *a3;
    v14 = 0LL;
    v9 = *a2;
    v10 = v13;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v8);
    *(_DWORD *)(v10 + 80) = v9;
    v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
            v10,
            &GUID_00000000_0000_0000_c000_000000000046,
            a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v11;
}
