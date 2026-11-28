/*
 * XREFs of ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804D9CA0
 * Callers:
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x1804D8584 (-OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z.c)
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x1804D8970 (-OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804DA138 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x1804DA1E8 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1804D8120 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetSelectedItem(
        CManageLibraryLocationBase *this,
        int *a2,
        struct IShellItem **a3)
{
  int RealItemFromResFolder; // edx
  const struct _GUID *v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
    *a2 = -1;
  if ( a3 )
    *a3 = 0LL;
  RealItemFromResFolder = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 44) + 248LL))(
                            *((_QWORD *)this + 44),
                            0xFFFFFFFFLL,
                            &v9);
  if ( RealItemFromResFolder >= 0 )
  {
    if ( a3 )
      RealItemFromResFolder = GetRealItemFromResFolder(
                                *((struct IResultsFolderEx **)this + 43),
                                (CManageLibraryLocationBase *)((char *)this + 24),
                                v9,
                                0LL,
                                v8,
                                (void **)a3);
    if ( RealItemFromResFolder >= 0 && a2 )
      *a2 = v9;
  }
  return (unsigned int)RealItemFromResFolder;
}
