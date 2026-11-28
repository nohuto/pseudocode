/*
 * XREFs of ?GetLeftAndRightSnappedViews@TabletModePositionerOperation@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@1@Z @ 0x18052D79C
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x180021A10 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18005D77C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerOperation::GetLeftAndRightSnappedViews(
        TabletModePositionerOperation *this,
        struct IObjectArray *a2,
        struct IApplicationView **a3,
        struct IApplicationView **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edi
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  CWinRTApplicationView *v15; // [rsp+30h] [rbp-48h] BYREF
  CWinRTApplicationView *v16; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v17[40]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  *a3 = 0LL;
  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v17);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
  v7 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, CWinRTApplicationView **))a2->lpVtbl->GetAt)(
         a2,
         0LL,
         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
         &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    v9 = SnapLayoutHelpers::DetermineSnapRegionForView(v16);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
    v10 = ((__int64 (__fastcall *)(struct IObjectArray *, __int64, GUID *, CWinRTApplicationView **))a2->lpVtbl->GetAt)(
            a2,
            1LL,
            &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
            &v15);
    v8 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 334LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
        (const char *)v11);
      goto LABEL_14;
    }
    v13 = SnapLayoutHelpers::DetermineSnapRegionForView(v15);
    if ( v9 == 8 )
    {
      if ( v13 == 4 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
        *a3 = v16;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
        *a4 = v15;
LABEL_11:
        v8 = 0;
LABEL_14:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v15);
        goto LABEL_15;
      }
    }
    else if ( v9 == 4 && v13 == 8 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
      *a4 = v16;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
      *a3 = v15;
      goto LABEL_11;
    }
    v8 = -2147024809;
    v12 = 350LL;
    v11 = 2147942487LL;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x149,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)v7);
LABEL_15:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v16);
  return v8;
}
