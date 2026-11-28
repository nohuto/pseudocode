/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800A4D9C
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1802ABD50 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802F4AB0 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800A4DF0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CProgidArray::InitUrlAssoc(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
             (__int64)this,
             2uLL);
  if ( (int)result >= 0 )
  {
    CProgidArray::FindOrAdd(this, a2);
    result = 2147942402LL;
    if ( *((_QWORD *)this + 1) )
      return 0LL;
  }
  return result;
}
