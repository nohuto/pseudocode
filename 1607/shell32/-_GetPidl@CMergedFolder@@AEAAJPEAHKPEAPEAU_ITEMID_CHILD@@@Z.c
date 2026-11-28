/*
 * XREFs of ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18038B1C0
 * Callers:
 *     ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180388100 (-Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1803899E0 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389BF8 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x18038BE04 (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::_GetPidl(
        const struct _ITEMIDLIST_RELATIVE ***this,
        int *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  int v9; // edi
  __int64 v10; // r12
  __int64 v11; // rbp
  __int64 v12; // r13
  __int64 v13; // rsi
  const struct _ITEMIDLIST_RELATIVE **Ptr; // rcx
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
      Ptr = (const struct _ITEMIDLIST_RELATIVE **)g_pfn_DPA_GetPtr((HDPA)Ptr, *a2);
    if ( Ptr )
    {
      if ( v12
        || (((*(_DWORD *)Ptr >> 19) & 1) == 0 || v10)
        && (((*(_DWORD *)Ptr >> 29) & 1) == 0 ? (v15 = v11 == 0) : (v15 = v13 == 0), !v15) )
      {
        v9 = SHILCloneFirst(Ptr[2], a4);
        if ( v9 >= 0 )
          CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, a4);
        return (unsigned int)v9;
      }
      ++*a2;
    }
  }
  return (unsigned int)v9;
}
