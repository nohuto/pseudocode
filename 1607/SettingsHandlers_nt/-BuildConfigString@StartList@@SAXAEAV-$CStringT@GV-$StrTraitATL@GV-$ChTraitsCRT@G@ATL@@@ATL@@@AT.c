/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180298040
 * Callers:
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180299A48 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180299C9C (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180296F78 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180296FA4 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180297928 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

void __fastcall StartList::BuildConfigString(const void **a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  const void *v5; // rdx

  ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &PreviousValue, 0);
  v4 = (_QWORD *)*a2;
  while ( v4 )
  {
    if ( *((_DWORD *)*a1 - 4) )
      ATL::CSimpleStringT<unsigned short,0>::Append((__int64)a1, (__int64)L",");
    v5 = (const void *)v4[2];
    v4 = (_QWORD *)*v4;
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)a1, v5, *((_DWORD *)v5 - 4));
  }
}
