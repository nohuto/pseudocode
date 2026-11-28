/*
 * XREFs of ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x1804D971C
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804D8678 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1804D8120 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804D8814 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_EnsureSaveLocation(__int64 a1, unsigned int a2)
{
  BOOL v4; // r15d
  unsigned int v5; // esi
  __int64 result; // rax
  int v7; // ebp
  const struct _GUID *v8; // [rsp+20h] [rbp-68h]
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(
             *(_QWORD *)(a1 + 344),
             &v10);
  if ( (int)result >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      result = GetRealItemFromResFolder(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 (struct CSaveLocationPropertyBag *)(a1 + 24),
                 v5,
                 0LL,
                 v8,
                 &ppv);
      v7 = result;
      if ( (int)result >= 0 )
      {
        v4 = (int)CManageLibraryLocationBase::OnSetDefaultSaveItem((_DWORD *)a1, (__int64)ppv, a2, 0) >= 0;
        result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return result;
}
