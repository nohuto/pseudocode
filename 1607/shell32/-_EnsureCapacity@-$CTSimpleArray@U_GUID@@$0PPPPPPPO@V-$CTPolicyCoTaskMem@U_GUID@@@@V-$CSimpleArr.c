/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802EBC7C
 * Callers:
 *     ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1802E9DC8 (-AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@PEAK@Z @ 0x18035A9D0 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@PEAK@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1804150C0 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?AddChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x18056463C (-AddChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ?ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805646F4 (-ClearChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x180564CBC (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = v6;
      if ( a2 > v6 )
        v7 = a2;
      if ( v7 <= 0xFFFFFFFE )
      {
        v2 = v6;
        if ( a2 > v6 )
          v2 = a2;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v2, 0x10uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(v9, (v2 * (unsigned __int128)0x10uLL) >> 64, *(void **)a1, 16 * v2, v9);
        if ( v4 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
