/*
 * XREFs of ?ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x18043C0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800233FC (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1803D98E4 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 */

__int64 __fastcall ItemAnimationCoordinatorBase::ItemHidden(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _BYTE *a4)
{
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r14
  void *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v19; // [rsp+70h] [rbp+20h] BYREF

  *a4 = 1;
  if ( !*(_BYTE *)(a1 + 224) || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1) )
    return 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v19);
  v8 = (**a3)(a3, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, &v19);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = v19;
    v16 = v19;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v14 = *(_QWORD *)(a1 + 120);
    v9 = 0;
    v17 = 0LL;
    if ( v14 != *(_QWORD *)(a1 + 136)
      || (v9 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 a1 + 112,
                 v14 + 1,
                 v13),
          v9 >= 0) )
    {
      ++*(_QWORD *)(a1 + 120);
      v15 = 32LL * *(_QWORD *)(a1 + 120) + *(_QWORD *)(a1 + 112) - 32LL;
      if ( v15 )
      {
        *(_DWORD *)v15 = a2;
        *(_QWORD *)(v15 + 8) = 0LL;
        if ( (__int64 *)(v15 + 8) != &v16 )
        {
          v16 = 0LL;
          *(_QWORD *)(v15 + 8) = v12;
        }
        *(_OWORD *)(v15 + 16) = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v16);
    if ( v9 >= 0 )
    {
      v9 = 0;
      goto LABEL_16;
    }
    v10 = (unsigned int)v9;
    v11 = 65LL;
  }
  else
  {
    v10 = (unsigned int)v8;
    v11 = 63LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
    (const char *)v10);
LABEL_16:
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::InternalRelease(&v19);
  return (unsigned int)v9;
}
