/*
 * XREFs of ?RefreshCollection@CApplicationViewManager@@UEAAJXZ @ 0x18008A1D0
 * Callers:
 *     ?GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B530 (-GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetViewsByAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1802BC8E0 (-GetViewsByAppUserModelId@CApplicationViewManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?GetCwm@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIClassicWindowPresentation@@@WRL@Microsoft@@XZ @ 0x1800CC778 (-GetCwm@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIClassicWindowPresentation@@@WRL@Micr.c)
 *     ?RefreshCollection@CClassicWindowManager@@UEAAJXZ @ 0x1800EDC90 (-RefreshCollection@CClassicWindowManager@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::RefreshCollection(CApplicationViewManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 (*v3)(void); // rax
  int refreshed; // eax
  CClassicWindowManager *v5; // rcx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, CClassicWindowManager **); // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CClassicWindowManager *v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, CClassicWindowManager **); // [rsp+50h] [rbp+18h] BYREF

  ApplicationViewManagement::CGlobals::GetCwm(&v12);
  if ( !v12 )
  {
    v2 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AA,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)0x8007139FLL,
      -2);
    goto LABEL_8;
  }
  v11 = 0LL;
  v1 = (**v12)(v12, &GUID_2c464444_1696_4977_b07c_617cf0de9c17, &v11);
  v2 = v1;
  if ( v1 < 0 )
  {
    v8 = (unsigned int)v1;
    v9 = 429LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v8,
      -2);
    goto LABEL_6;
  }
  v3 = *(__int64 (**)(void))(*(_QWORD *)v11 + 24LL);
  if ( (char *)v3 == (char *)CClassicWindowManager::RefreshCollection )
    refreshed = CClassicWindowManager::RefreshCollection(v11);
  else
    refreshed = v3();
  v2 = refreshed;
  if ( refreshed < 0 )
  {
    v8 = (unsigned int)refreshed;
    v9 = 431LL;
    goto LABEL_15;
  }
LABEL_6:
  v5 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(CClassicWindowManager *))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_8:
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, CClassicWindowManager **)))(*v6)[2])(v6);
  }
  return v2;
}
