/*
 * XREFs of IsDesktopBrowser @ 0x1801511E4
 * Callers:
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180150FF4 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803C4FD0 (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsDesktopBrowser(IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(a1, &CLSID_ShellDesktop, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return 1;
  }
  return v1;
}
