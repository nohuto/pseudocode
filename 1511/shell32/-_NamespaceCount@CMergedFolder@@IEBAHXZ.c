/*
 * XREFs of ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x1802F68F4
 * Callers:
 *     ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z @ 0x1802F1450 (-EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802F1FF0 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F6884 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1802F6BA0 (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_NamespaceCount(CMergedFolder *this)
{
  unsigned int *v1; // rdx
  __int64 result; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 12);
  result = 0LL;
  if ( v1 )
    return *v1;
  return result;
}
