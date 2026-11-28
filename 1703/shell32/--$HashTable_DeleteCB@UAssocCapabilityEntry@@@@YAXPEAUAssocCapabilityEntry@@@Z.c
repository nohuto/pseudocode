/*
 * XREFs of ??$HashTable_DeleteCB@UAssocCapabilityEntry@@@@YAXPEAUAssocCapabilityEntry@@@Z @ 0x1800162C0
 * Callers:
 *     ?s_DestroyCallback@?$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z @ 0x1800162A0 (-s_DestroyCallback@-$CHashTable@UAssocCapabilityEntry@@G@@CAXPEAEIPEAX@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 */

void __fastcall HashTable_DeleteCB<AssocCapabilityEntry>(char *lpMem)
{
  if ( lpMem )
  {
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(lpMem + 8);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(lpMem + 8);
    CZeroInitNew::operator delete(lpMem);
  }
}
