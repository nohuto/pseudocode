/*
 * XREFs of ??0CSyncingOverlayHandler@@QEAA@XZ @ 0x18008EE88
 * Callers:
 *     ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008ED28 (--$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18008EEF8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x1800BBBEC (-_EnsureCapacity@-$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V-$CTPolicyLocalMem@W4ItemSyncStat.c)
 */

CSyncingOverlayHandler *__fastcall CSyncingOverlayHandler::CSyncingOverlayHandler(CSyncingOverlayHandler *this)
{
  __int64 v2; // rdx
  _DWORD *v3; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>();
  *((_DWORD *)this + 3) = 2;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CBaseOverlayHandler>::`vftable';
  *((_DWORD *)this + 12) = -1042;
  v2 = *((_QWORD *)this + 3);
  if ( v2 != *((_QWORD *)this + 5)
    || (int)CTSimpleArray<enum ItemSyncStatus,4294967294,CTPolicyLocalMem<enum ItemSyncStatus>,CSimpleArrayStandardCompareHelper<enum ItemSyncStatus>,CSimpleArrayStandardMergeHelper<enum ItemSyncStatus>>::_EnsureCapacity(
              (char *)this + 16,
              v2 + 1) >= 0 )
  {
    v3 = (_DWORD *)(*((_QWORD *)this + 2) + 4 * (*((_QWORD *)this + 3))++);
    if ( v3 )
      *v3 = 3;
  }
  return this;
}
