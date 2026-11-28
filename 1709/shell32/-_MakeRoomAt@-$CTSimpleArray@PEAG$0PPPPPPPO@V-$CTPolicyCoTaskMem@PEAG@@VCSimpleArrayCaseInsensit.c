/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18031F9D0
 * Callers:
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x18031B86C (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18031F560 (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 *     ?AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180432678 (-AddStateRepositoryShellNewExtension@CNewMenuConsolidator@@AEAAJPEAUIInspectable@@PEAVCSimpleCas.c)
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180433AA0 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 *     ?SortProgIDListFromAssociationList@@YAJPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180434B50 (-SortProgIDListFromAssociationList@@YAJPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepository.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x1804BDA58 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x18007A0CC (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 */

__int64 __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  int v3; // edi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r8

  v2 = a1[1];
  v3 = 0;
  if ( a2 >= v2 )
    v2 = a2;
  v6 = v2 + 1;
  if ( v2 + 1 <= a1[3]
    || (v3 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
               (__int64)a1,
               v2 + 1),
        v3 >= 0) )
  {
    v7 = a1[1];
    if ( a2 < v7 )
      memmove((void *)(*a1 + 8 * a2 + 8), (const void *)(*a1 + 8 * a2), 8 * (v7 - a2));
    a1[1] = v6;
  }
  return (unsigned int)v3;
}
