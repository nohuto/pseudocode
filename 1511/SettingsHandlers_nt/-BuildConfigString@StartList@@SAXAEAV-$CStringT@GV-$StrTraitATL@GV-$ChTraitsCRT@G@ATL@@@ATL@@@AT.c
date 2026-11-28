/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180225410
 * Callers:
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226A38 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180226C8C (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180223F80 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x180224708 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180224734 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

void __fastcall StartList::BuildConfigString(const void **a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  char *v5; // rdx

  ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &pszDefault, 0);
  v4 = (_QWORD *)*a2;
  while ( v4 )
  {
    if ( *((_DWORD *)*a1 - 4) )
      ATL::CSimpleStringT<unsigned short,0>::Append((__int64)a1, (__int64)L",");
    v5 = (char *)v4[2];
    v4 = (_QWORD *)*v4;
    ATL::CSimpleStringT<unsigned short,0>::Append(a1, v5, *((_DWORD *)v5 - 4));
  }
}
