/*
 * XREFs of _lambda_07e5f686dfdeb06227a1526bda07edbe_::operator() @ 0x18005F2C4
 * Callers:
 *     ??$ResultFromException@V_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@wil@@YAJ$$QEAV_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@Z @ 0x18005EDD4 (--$ResultFromException@V_lambda_07e5f686dfdeb06227a1526bda07edbe_@@@wil@@YAJ$$QEAV_lambda_07e5f6.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x18005E300 (-_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIAppli.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18005E5CC (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ??A?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@QEAAAEAV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@AEBV?$ComPtr@UIApplicationView@@@34@@Z @ 0x18005F49C (--A-$map@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedApp_ea_18005F49C.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB318 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x18012FD7C (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012FDCC (--$As@UIOcclusionBasedApplicationViewPosition@@@-$ComPtr@UIApplicationViewPosition@@@WRL@Microso.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x1805012F8 (-_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_07e5f686dfdeb06227a1526bda07edbe_::operator()(__int64 a1)
{
  struct IApplicationViewPosition *v2; // rdi
  struct IApplicationViewPosition *v3; // rbx
  int fixed; // eax
  char v5; // di
  __int64 v7; // r8
  CDesktopPositioner *v8; // rcx
  __int64 v9; // rcx
  struct IApplicationViewPosition *v10; // [rsp+38h] [rbp-9h] BYREF
  struct IApplicationViewPosition *v11; // [rsp+40h] [rbp-1h] BYREF
  struct IApplicationViewPosition *v12; // [rsp+48h] [rbp+7h] BYREF
  int v13; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+58h] [rbp+17h]
  struct tagRECT v15; // [rsp+60h] [rbp+1Fh] BYREF
  struct tagRECT v16; // [rsp+70h] [rbp+2Fh] BYREF
  tagRECT v17; // [rsp+80h] [rbp+3Fh] BYREF

  v14 = -2LL;
  v2 = *(struct IApplicationViewPosition **)std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::operator[](
                                              *(_QWORD *)a1 + 208LL,
                                              *(_QWORD *)(a1 + 8));
  v12 = v2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
  if ( !v2 )
  {
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v12);
    if ( (int)CDesktopPositioner::_GetRestorePosition(*(_QWORD *)a1, **(_QWORD **)(a1 + 8), v7, 0LL, &v12) < 0 )
      return Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v12);
    v2 = v12;
  }
  v3 = 0LL;
  v11 = 0LL;
  if ( !**(_QWORD **)(a1 + 16)
    || (Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v11),
        fixed = CDesktopPositioner::_FixPositionForLayout(
                  (CDesktopPositioner *)&v11,
                  **(struct IApplicationView ***)(a1 + 8),
                  **(struct IAppLayout ***)(a1 + 16),
                  v2,
                  &v11),
        v3 = v11,
        fixed < 0) )
  {
    if ( v3 != v2 )
    {
      v10 = v2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
      v10 = v3;
      v3 = v2;
      v11 = v2;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v10);
    }
  }
  v5 = 0;
  if ( **(_DWORD **)(a1 + 24) != 3 )
    goto LABEL_5;
  v10 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(&v11, &v10) >= 0
    && (*(int (__fastcall **)(struct IApplicationViewPosition *, int *))(*(_QWORD *)v10 + 32LL))(v10, &v13) >= 0
    && v13 == 3
    && (*(int (__fastcall **)(struct IApplicationViewPosition *, struct tagRECT *))(*(_QWORD *)v10 + 56LL))(v10, &v15) >= 0 )
  {
    CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(v8, &v15, &v16);
    v5 = 1;
    CDesktopPositioner::_FixRectForWorkArea(*(_QWORD *)a1, 1, &v16, &v17);
    *(_DWORD *)(**(_QWORD **)(a1 + 32) + 48LL) = 3;
    v9 = **(_QWORD **)(a1 + 32);
    *(tagRECT *)(v9 + 64) = v17;
    *(_BYTE *)(v9 + 60) = 1;
    *(_DWORD *)(**(_QWORD **)(a1 + 32) + 56LL) = 1;
  }
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v10);
  if ( !v5 )
LABEL_5:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(**(_QWORD **)(a1 + 32) + 40LL, v3);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v11);
  return Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v12);
}
