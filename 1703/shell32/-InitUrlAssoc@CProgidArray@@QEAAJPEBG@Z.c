/*
 * XREFs of ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180042598
 * Callers:
 *     ?EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z @ 0x1800447A8 (-EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066650 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1801F46C8 (-AppendToProgIdArray@StateRepoHelpers@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802450A0 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800424C0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800425E8 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800ABFB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 */

__int64 __fastcall CProgidArray::InitUrlAssoc(CProgidArray *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             this,
             2LL);
  if ( (int)result >= 0 )
  {
    CProgidArray::FindOrAdd(this, a2);
    CProgidArray::EnumerateCapableUrlHandlers(this, a2);
    result = 0LL;
    if ( !*((_QWORD *)this + 1) )
      return 2147942402LL;
  }
  return result;
}
