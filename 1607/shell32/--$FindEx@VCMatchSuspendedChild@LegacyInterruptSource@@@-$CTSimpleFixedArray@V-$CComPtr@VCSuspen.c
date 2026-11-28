/*
 * XREFs of ??$FindEx@VCMatchSuspendedChild@LegacyInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@LegacyInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@PEA_K_K@Z @ 0x1802E9550
 * Callers:
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EB6D0 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 */

__int64 __fastcall CTSimpleFixedArray<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<LegacyInterruptSource::CSuspendedChild>>>::FindEx<LegacyInterruptSource::CMatchSuspendedChild>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  int v8; // r15d
  __int64 v9; // rbp

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a2 + 8);
    v9 = *(_QWORD *)(*a1 + 8 * v4);
    if ( ILIsEqual(*(LPCITEMIDLIST *)a2, *(LPCITEMIDLIST *)(v9 + 24)) )
    {
      if ( (v8 != 0) == (*(_DWORD *)(v9 + 32) != 0) )
        break;
    }
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
