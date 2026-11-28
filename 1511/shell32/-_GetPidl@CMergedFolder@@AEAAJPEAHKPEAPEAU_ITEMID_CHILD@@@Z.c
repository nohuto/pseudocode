/*
 * XREFs of ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F5E90
 * Callers:
 *     ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802F2B90 (-Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F45A4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F47E4 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x1802F6B3C (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::_GetPidl(const ITEMIDLIST ***this, int *a2, unsigned int a3, LPITEMIDLIST *a4)
{
  int v9; // edi
  __int64 v10; // r12
  __int64 v11; // rbp
  __int64 v12; // r13
  __int64 v13; // rsi
  const ITEMIDLIST **Ptr; // rcx
  bool v15; // zf

  *a4 = 0LL;
  if ( !this[17] )
    CMergedFolder::_AcquireObjects((CMergedFolder *)this);
  if ( !this[17] )
    return 2147942414LL;
  v9 = 1;
  v10 = (unsigned __int8)a3 >> 7;
  v11 = ((unsigned __int8)a3 >> 6) & 1;
  v12 = (a3 >> 11) & 1;
  v13 = ((unsigned __int8)a3 >> 5) & 1;
  while ( *a2 < (int)CMergedFolder::_ObjectCount((CMergedFolder *)this) )
  {
    Ptr = this[17];
    if ( Ptr )
      Ptr = (const ITEMIDLIST **)g_pfn_DPA_GetPtr((HDPA)Ptr, *a2);
    if ( Ptr )
    {
      if ( v12
        || (((*(_DWORD *)Ptr >> 19) & 1) == 0 || v10)
        && (((*(_DWORD *)Ptr >> 29) & 1) == 0 ? (v15 = v11 == 0) : (v15 = v13 == 0), !v15) )
      {
        v9 = SHILCloneFirst(Ptr[2], a4);
        if ( v9 >= 0 )
          CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, (struct _ITEMID_CHILD **)a4);
        return (unsigned int)v9;
      }
      ++*a2;
    }
  }
  return (unsigned int)v9;
}
