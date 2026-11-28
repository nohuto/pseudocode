/*
 * XREFs of ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18002DF5C
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18002DC04 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A43E0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180245810 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x18002DC54 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18002E0E0 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800A32DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A46F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CProgidArray::EnumerateCapableUrlHandlers(
        CProgidArray *this,
        const unsigned __int16 *a2,
        struct CProgidArray *a3)
{
  int v3; // ebx
  bool v6; // zf
  __int64 v7; // rsi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-30h]
  __int128 v10; // [rsp+30h] [rbp-28h]
  char v11; // [rsp+40h] [rbp-18h]

  v3 = 0;
  if ( !*((_BYTE *)this + 32) )
  {
    v6 = g_pUrlCapabilityCache == 0LL;
    *((_BYTE *)this + 32) = 1;
    if ( !v6 )
      CUrlCapabilityCache::EnsureEntry(this, a2, this, 0);
    v8 = 0LL;
    v9 = 0LL;
    v11 = 0;
    v10 = 0LL;
    if ( (int)StateRepoHelpers::EnumerateProgIdsForUriAssociations(a2, (CProgidArray *)&v8, a3) >= 0 && v9 )
    {
      v7 = 0LL;
      do
      {
        CProgidArray::FindOrAdd(this, *(const unsigned __int16 **)(v7 + v8));
        ++v3;
        v7 += 8LL;
      }
      while ( v3 < v9 );
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v8);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(&v8);
  }
}
