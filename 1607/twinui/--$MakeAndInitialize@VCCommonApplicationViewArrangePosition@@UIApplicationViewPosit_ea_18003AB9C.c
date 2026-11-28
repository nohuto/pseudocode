/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x18003AB9C
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x18003AB40 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18003AC98 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x18003ACBC (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x18003AD34 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
        void **a1,
        __int128 *a2,
        int *a3,
        _DWORD *a4,
        int *a5)
{
  CCommonApplicationViewArrangePosition *v9; // rax
  CCommonApplicationViewArrangePosition *v10; // rax
  __int128 v11; // xmm0
  __int64 v12; // r8
  int v13; // edx
  int v14; // eax
  const GUID *v15; // rcx
  void *v16; // r8
  const GUID *v17; // r9
  const struct _GUID *v18; // rdx
  __int64 v19; // r8
  int CanCastTo; // ebx
  __int64 v22; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v22 = 0LL;
  v9 = (CCommonApplicationViewArrangePosition *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v9);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&v22, v10);
    v11 = *a2;
    v12 = v22;
    v13 = *a5;
    v14 = *a3;
    *(_DWORD *)(v22 + 28) = *a4;
    *(_DWORD *)(v12 + 32) = v13;
    *(_OWORD *)(v12 + 8) = v11;
    *(_DWORD *)(v12 + 24) = v14;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v16;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 8LL))(v16);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v15, v17) )
      {
        *a1 = (void *)v19;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v19 + 40), v18, a1);
        if ( CanCastTo < 0 )
          goto LABEL_6;
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v22);
  return (unsigned int)CanCastTo;
}
