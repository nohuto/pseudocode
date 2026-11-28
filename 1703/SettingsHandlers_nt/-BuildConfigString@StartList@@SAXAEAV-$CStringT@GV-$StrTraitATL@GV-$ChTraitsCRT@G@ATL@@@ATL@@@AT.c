/*
 * XREFs of ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18023BA6C
 * Callers:
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18023D500 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x18023D758 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x18023AA28 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023AA4C (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x18023B398 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

void __fastcall StartList::BuildConfigString(const void **a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rdi
  const void *v6; // rdx

  v2 = -1LL;
  do
    ++v2;
  while ( *(&pszDefault + v2) );
  ATL::CSimpleStringT<unsigned short,0>::SetString(a1, &pszDefault, v2);
  v5 = (_QWORD *)*a2;
  while ( v5 )
  {
    if ( *((_DWORD *)*a1 - 4) )
      ATL::CSimpleStringT<unsigned short,0>::Append((__int64)a1, (__int64)L",");
    v6 = (const void *)v5[2];
    v5 = (_QWORD *)*v5;
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)a1, v6, *((_DWORD *)v6 - 4));
  }
}
