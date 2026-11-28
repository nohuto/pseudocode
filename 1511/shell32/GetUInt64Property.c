/*
 * XREFs of GetUInt64Property @ 0x18055FE90
 * Callers:
 *     ?FoundItem@CCDBurn@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18022C040 (-FoundItem@CCDBurn@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x1802C7470 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?GetCapacity@CShellDriveProps@@UEAAJPEA_K0@Z @ 0x1802C75A0 (-GetCapacity@CShellDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803A41C0 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetUInt64Property(__int64 a1, __int64 a2, __int64 a3, ULONGLONG *a4)
{
  int v5; // ebx
  VARIANTARG SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(SecuritySet, 0, 24);
  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, VARIANTARG *))(*(_QWORD *)a1 + 136LL))(
         a1,
         a2,
         a3,
         SecuritySet);
  if ( v5 >= 0 )
  {
    v5 = VariantToUInt64(SecuritySet, a4);
    if ( !v5 )
      v5 = SecuritySet[0].vt == 0;
    VariantClear(SecuritySet);
  }
  return (unsigned int)v5;
}
