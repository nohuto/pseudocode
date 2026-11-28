/*
 * XREFs of ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1802F3808
 * Callers:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F3548 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z @ 0x1802F352C (-_GetSourceCount@CMergedFolder@@KAKPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802F3C70 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetWrappedPidlAtOffset(
        const struct _ITEMID_CHILD *a1,
        unsigned int a2,
        const struct WRAPPED_IDLIST **a3)
{
  const struct _ITEMID_CHILD *v6; // rcx
  unsigned int IsWrap; // r9d
  __int64 v8; // rcx
  __int64 i; // rdi
  char *v10; // r8
  unsigned int v11; // r11d
  unsigned __int64 v12; // rcx

  *a3 = 0LL;
  IsWrap = CMergedFolder::_IsWrap(a1);
  if ( (IsWrap & 0x80000000) == 0 )
  {
    if ( a2 >= (unsigned int)CMergedFolder::_GetSourceCount(v6) )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      for ( i = v8 + 16; ; i += (*((_DWORD *)a1 + 2) < 4u ? 4 : 6) + (unsigned int)*(unsigned __int16 *)(i + 4) )
      {
        v10 = (char *)a1 + (unsigned int)ILGetSizeAndDepth(a1, 0LL);
        v12 = i + v11;
        IsWrap = (unsigned __int64)v10 < v12 ? 0x80004003 : 0;
        if ( v12 > (unsigned __int64)v10 )
          break;
        if ( !a2-- )
        {
          *a3 = (const struct WRAPPED_IDLIST *)i;
          return IsWrap;
        }
      }
    }
  }
  return IsWrap;
}
