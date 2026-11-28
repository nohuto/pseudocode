/*
 * XREFs of ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x18052E5D8
 * Callers:
 *     ?InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x18052E3A0 (-InsertApp@PPILayoutOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18052E250 (-FindLeastRecentlyActivatedItem@PPILayoutOperation@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ @ 0x18052E4A8 (-IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ.c)
 */

__int64 __fastcall PPILayoutOperation::QueryInsertApp(
        PPILayoutOperation *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3))
{
  struct IApplicationView *v4; // rdx
  int v6; // eax
  __int64 *v7; // rcx
  bool v8; // sf
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int LeastRecentlyActivatedItem; // eax
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v16; // [rsp+50h] [rbp+18h] BYREF
  struct IApplicationView *v17; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned __int8)IsPPIAppLaunchHwndCheckEnabled() && !ApplicationViewHelpers::GetWindowForView(a2, v4) )
    return 2147943800LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **)))(**((_QWORD **)this + 6) + 168LL))(
         *((_QWORD *)this + 6),
         a2) )
  {
    return 0LL;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 6) + 152LL))(
         *((_QWORD *)this + 6),
         0LL,
         &v16);
  v7 = (__int64 *)*((_QWORD *)this + 6);
  v8 = v6 < 0;
  v9 = *v7;
  if ( v8 )
  {
    if ( (*(unsigned int (**)(void))(v9 + 72))() <= 1 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **), __int64, _QWORD))(**((_QWORD **)this + 6) + 216LL))(
              *((_QWORD *)this + 6),
              a2,
              1LL,
              0LL);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 132LL;
        goto LABEL_9;
      }
      return 0LL;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v17);
    LeastRecentlyActivatedItem = PPILayoutOperation::FindLeastRecentlyActivatedItem(this, &v17);
    v11 = LeastRecentlyActivatedItem;
    if ( LeastRecentlyActivatedItem >= 0 )
    {
      LeastRecentlyActivatedItem = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 6) + 232LL))(
                                     *((_QWORD *)this + 6),
                                     v17,
                                     a2);
      v11 = LeastRecentlyActivatedItem;
      if ( LeastRecentlyActivatedItem >= 0 )
      {
        v11 = 0;
        goto LABEL_19;
      }
      v14 = 140LL;
    }
    else
    {
      v14 = 139LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
      (const char *)(unsigned int)LeastRecentlyActivatedItem);
LABEL_19:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v17);
    return v11;
  }
  v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v9 + 232))(v7, 0LL, a2);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  v12 = 125LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\tabletmode\\lib\\ppilayoutoperation.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
