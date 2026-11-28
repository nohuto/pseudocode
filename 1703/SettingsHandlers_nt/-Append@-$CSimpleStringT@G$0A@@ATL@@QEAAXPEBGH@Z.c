/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023AA4C
 * Callers:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x18023AA28 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18023B8D8 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18023BA6C (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 * Callees:
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18023B054 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(__int64 *a1, const void *a2, int a3)
{
  __int64 v3; // r15
  unsigned __int64 v4; // rbx
  const void *v5; // rsi
  unsigned __int64 v7; // r14
  unsigned int v8; // ebp
  __int64 v9; // rax

  v3 = a3;
  v4 = ((__int64)a2 - *a1) >> 1;
  v5 = a2;
  v7 = *(unsigned int *)(*a1 - 16);
  v8 = v7 + a3;
  if ( (((*(_DWORD *)(*a1 - 12) - (v7 + a3)) | (1 - *(_DWORD *)(*a1 - 8))) & 0x80000000) != 0LL )
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v8);
  v9 = *a1;
  if ( v4 <= v7 )
    v5 = (const void *)(v9 + 2 * v4);
  memcpy_s((void *const)(v9 + 2 * v7), 2 * v3, v5, 2 * v3);
  return ATL::CSimpleStringT<unsigned short,0>::SetLength(a1, v8);
}
