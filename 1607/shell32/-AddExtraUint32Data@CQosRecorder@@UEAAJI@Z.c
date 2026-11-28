/*
 * XREFs of ?AddExtraUint32Data@CQosRecorder@@UEAAJI@Z @ 0x180460E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$_Add@I@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJIPEA_K@Z @ 0x1804604CC (--$_Add@I@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@@V-$CSi.c)
 */

__int64 __fastcall CQosRecorder::AddExtraUint32Data(CQosRecorder *this, int a2)
{
  int v4; // ebx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 168), &v6);
  if ( *((_BYTE *)this + 240) )
  {
    v4 = -2147024882;
  }
  else
  {
    v4 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_Add<unsigned int>(
           (_QWORD *)this + 26,
           a2,
           0LL);
    if ( v4 < 0 )
      *((_BYTE *)this + 240) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return (unsigned int)v4;
}
