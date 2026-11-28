/*
 * XREFs of ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800425E8
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180042598 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802450A0 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800424C0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180042834 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18004473C (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CProgidArray::EnumerateCapableUrlHandlers(
        CProgidArray *this,
        unsigned __int16 *a2,
        struct CProgidArray *a3)
{
  int v3; // ebx
  bool v6; // zf
  __int64 v7; // rsi
  unsigned __int16 v8[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  char v12; // [rsp+40h] [rbp-18h]

  v3 = 0;
  if ( !*((_BYTE *)this + 32) )
  {
    v6 = g_pUrlCapabilityCache == 0LL;
    *((_BYTE *)this + 32) = 1;
    if ( !v6 )
      CUrlCapabilityCache::EnsureEntry(this, a2, this, 0);
    *(_QWORD *)v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0;
    if ( (int)StateRepoHelpers::EnumerateProgIdsForUriAssociations((StateRepoHelpers *)a2, v8, a3) >= 0 && v9 )
    {
      v7 = 0LL;
      do
      {
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v7 + *(_QWORD *)v8));
        ++v3;
        v7 += 8LL;
      }
      while ( v3 < v9 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v8);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(v8);
  }
}
