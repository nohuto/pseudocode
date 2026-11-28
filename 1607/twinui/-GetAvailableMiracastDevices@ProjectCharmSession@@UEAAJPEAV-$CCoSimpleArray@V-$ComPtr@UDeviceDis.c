/*
 * XREFs of ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x1804EB2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall ProjectCharmSession::GetAvailableMiracastDevices(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  void *v5; // r8
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r14
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 64, (__int64)&v12);
  v6 = 0LL;
  while ( v6 < *(_QWORD *)(a1 + 144) )
  {
    if ( v4 < 0 )
      break;
    v7 = a2[1];
    v4 = 0;
    v8 = *(_QWORD *)(a1 + 136);
    if ( v7 == a2[3] )
    {
      v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
             (__int64)a2,
             v7 + 1,
             v5);
      if ( v4 < 0 )
        continue;
    }
    v9 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v8 + 8 * v6);
      *v9 = v10;
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 5296));
    }
    ++v6;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return (unsigned int)v4;
}
