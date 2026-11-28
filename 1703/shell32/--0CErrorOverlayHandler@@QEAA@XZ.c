/*
 * XREFs of ??0CErrorOverlayHandler@@QEAA@XZ @ 0x1800B81E4
 * Callers:
 *     ??$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B8064 (--$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x180096F20 (-_EnsureCapacity@-$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V-$CTPolicyLocalMem@W4ItemSyncStat.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800B82FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@VNil@Details@23@.c)
 */

CErrorOverlayHandler *__fastcall CErrorOverlayHandler::CErrorOverlayHandler(CErrorOverlayHandler *this)
{
  __int64 v2; // rdx
  _DWORD *v3; // rdx
  __int64 v4; // rdx
  _DWORD *v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *((_DWORD *)this + 2) = 5;
  *((_DWORD *)this + 12) = -1041;
  *(_QWORD *)this = &CSyncingOverlayHandler::`vftable';
  v2 = *((_QWORD *)this + 3);
  if ( v2 != *((_QWORD *)this + 5)
    || CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
         (__int64)this + 16,
         v2 + 1) >= 0 )
  {
    v3 = (_DWORD *)(*((_QWORD *)this + 2) + 4 * (*((_QWORD *)this + 3))++);
    if ( v3 )
      *v3 = 4;
  }
  v4 = *((_QWORD *)this + 3);
  if ( v4 != *((_QWORD *)this + 5)
    || CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
         (__int64)this + 16,
         v4 + 1) >= 0 )
  {
    v5 = (_DWORD *)(*((_QWORD *)this + 2) + 4 * (*((_QWORD *)this + 3))++);
    if ( v5 )
      *v5 = 6;
  }
  return this;
}
