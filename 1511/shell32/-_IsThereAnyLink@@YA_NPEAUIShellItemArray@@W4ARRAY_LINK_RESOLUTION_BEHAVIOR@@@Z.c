/*
 * XREFs of ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x180578840
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180578664 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z @ 0x180578708 (-_GetItemCountWithOption@@YAJPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAK@Z.c)
 *     ?_IsLink@@YA_NPEAUIShellItem@@@Z @ 0x1805787FC (-_IsLink@@YA_NPEAUIShellItem@@@Z.c)
 */

bool __fastcall _IsThereAnyLink(__int64 *a1, int a2)
{
  bool IsLink; // di
  int ItemCountWithOption; // ebx
  unsigned int i; // esi
  __int64 v6; // rax
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  struct IShellItem *v9; // [rsp+58h] [rbp+20h] BYREF

  IsLink = 0;
  ItemCountWithOption = _GetItemCountWithOption((__int64)a1, a2, &v8);
  if ( ItemCountWithOption >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( ItemCountWithOption < 0 || IsLink )
        break;
      v6 = *a1;
      v9 = 0LL;
      ItemCountWithOption = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct IShellItem **))(v6 + 64))(a1, i, &v9);
      if ( ItemCountWithOption >= 0 )
        IsLink = _IsLink(v9);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
    }
  }
  return IsLink;
}
