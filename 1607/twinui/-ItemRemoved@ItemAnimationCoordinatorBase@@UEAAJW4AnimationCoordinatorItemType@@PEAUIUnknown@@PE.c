/*
 * XREFs of ?ItemRemoved@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x18043C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802B85BC (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ??1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ @ 0x180437454 (--1ItemRemovedInfo@ItemAnimationCoordinatorBase@@QEAA@XZ.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ItemRemoved(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _BYTE *a4)
{
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  void *v11; // r8
  __int64 v12; // rdx
  __int64 *v13; // rdx
  __int64 *v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v20; // [rsp+50h] [rbp+20h] BYREF
  __int64 v21; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 1;
  if ( !*(_BYTE *)(a1 + 224) || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1) )
    return 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v20);
  v8 = (**a3)(a3, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, &v20);
  v9 = v8;
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v21);
    if ( v21 )
    {
      v17 = v20;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 40LL))(v21, &v18);
      v12 = *(_QWORD *)(a1 + 56);
      v9 = 0;
      if ( v12 != *(_QWORD *)(a1 + 72)
        || (v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                   a1 + 48,
                   v12 + 1,
                   v11),
            v9 >= 0) )
      {
        ++*(_QWORD *)(a1 + 56);
        v13 = (__int64 *)(16LL * *(_QWORD *)(a1 + 56) + *(_QWORD *)(a1 + 48) - 16LL);
        if ( v13 )
        {
          *v13 = 0LL;
          if ( v13 != &v17 )
          {
            *v13 = v17;
            v17 = 0LL;
          }
          v14 = v13 + 1;
          *v14 = 0LL;
          if ( v14 != &v18 )
          {
            *v14 = v18;
            v18 = 0LL;
          }
        }
      }
      ItemAnimationCoordinatorBase::ItemRemovedInfo::~ItemRemovedInfo((ItemAnimationCoordinatorBase::ItemRemovedInfo *)&v17);
      if ( v9 >= 0 )
      {
        LOBYTE(v15) = 1;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v21 + 72LL))(v21, v20, v15);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x26,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
            (const char *)(unsigned int)v16);
        *a4 = 0;
        v9 = 0;
        goto LABEL_21;
      }
      v10 = 36LL;
    }
    else
    {
      v9 = -2147023728;
      v10 = 35LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)(unsigned int)v9);
LABEL_21:
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v21);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
    (const char *)(unsigned int)v8);
LABEL_22:
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v20);
  return (unsigned int)v9;
}
