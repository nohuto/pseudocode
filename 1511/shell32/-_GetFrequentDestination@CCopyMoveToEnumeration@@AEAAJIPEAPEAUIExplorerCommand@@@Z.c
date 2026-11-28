/*
 * XREFs of ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804B6E68
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804B6FD0 (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x180215D30 (-_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804B5848 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804B6B4C (-_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetCount@CAutoDestItemsList@@QEAAJPEAI@Z @ 0x180579DE0 (-GetCount@CAutoDestItemsList@@QEAAJPEAI@Z.c)
 *     ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z @ 0x180579E30 (-GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::_GetFrequentDestination(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **a3)
{
  int Count; // ebx
  CCopyMoveToEnumeration *v7; // rcx
  const struct _GUID *v8; // r8
  struct IShellItem *v10; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  Count = CAutoDestItemsList::GetCount((CCopyMoveToEnumeration *)((char *)this + 16), &v11);
  if ( Count >= 0 )
  {
    v10 = 0LL;
    Count = CAutoDestItemsList::GetItemByIndex((CCopyMoveToEnumeration *)((char *)this + 16), a2, &v10);
    if ( Count >= 0 )
    {
      Count = CCopyMoveToEnumeration::_DeDupKnownFolders(v7, (struct IUnknown *)v10);
      if ( Count >= 0 )
      {
        Count = CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(this, v10);
        if ( Count >= 0 )
          Count = CCopyMoveToItem_CreateInstance(v10, *((_BYTE *)this + 12), v8, (void **)a3);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return (unsigned int)Count;
}
