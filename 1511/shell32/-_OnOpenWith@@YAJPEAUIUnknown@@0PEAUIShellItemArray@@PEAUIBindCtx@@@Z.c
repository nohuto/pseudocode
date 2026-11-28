/*
 * XREFs of ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180505E04 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180578664 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

__int64 __fastcall _OnOpenWith(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v7; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-20h] BYREF
  BOOL v14[2]; // [rsp+40h] [rbp-18h] BYREF

  v7 = -2147467259;
  if ( a3 )
  {
    lpVtbl = a1->lpVtbl;
    punk = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
           a1,
           &GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
           &punk);
    if ( v7 >= 0 )
    {
      *(_QWORD *)v13 = 0LL;
      v7 = SHCopyItemArrayConvertLinksToTargets(a3, a2, v9, 1LL, v13);
      Fire_ExplorerTelemetryFromSiteWithShellItemArray(a2, 16480LL, v10, *(_QWORD *)v13);
      if ( v7 >= 0 )
      {
        *(_QWORD *)v14 = 0LL;
        v7 = (*(__int64 (__fastcall **)(_QWORD, struct IBindCtx *, const GUID *, GUID *, BOOL *))(**(_QWORD **)v13 + 24LL))(
               *(_QWORD *)v13,
               a4,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               v14);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, a2);
          v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[2].Release)(punk, *(_QWORD *)v14);
          IUnknown_SetSite(punk, 0LL);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
    }
    ATL::CComPtr<ICondition>::~CComPtr<ICondition>(&punk);
  }
  return (unsigned int)v7;
}
