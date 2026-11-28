/*
 * XREFs of ??$FindEx@VCMatchSuspendedChild@CFSInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@CFSInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@PEA_K_K@Z @ 0x180008B50
 * Callers:
 *     ?SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180104430 (-SuspendChild@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 */

__int64 __fastcall CTSimpleFixedArray<ATL::CComPtr<CFSInterruptSource::CSuspendedChild>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<CFSInterruptSource::CSuspendedChild>>>::FindEx<CFSInterruptSource::CMatchSuspendedChild>(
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
