/*
 * XREFs of ?IsIthItemInView@CManageLibraryLocationBase@@QEAAHW4ITHITEM@@PEAUIShellItem@@@Z @ 0x1804D8458
 * Callers:
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804DB5E0 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1804D8120 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 */

__int64 __fastcall CManageLibraryLocationBase::IsIthItemInView(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // esi
  unsigned int v7; // r8d
  const struct _GUID *v9; // [rsp+20h] [rbp-58h]
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+3Ch] [rbp-3Ch] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 344) + 120LL))(*(_QWORD *)(a1 + 344), &v12) >= 0 && v12 )
  {
    v7 = 0;
    if ( a2 )
      v7 = v12 - 1;
    if ( (int)GetRealItemFromResFolder(
                *(struct IResultsFolderEx **)(a1 + 344),
                (struct CSaveLocationPropertyBag *)(a1 + 24),
                v7,
                0LL,
                v9,
                &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)a3 + 56LL))(a3, ppv, 805306368LL, &v11) >= 0
        && !v11 )
      {
        v6 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v6;
}
