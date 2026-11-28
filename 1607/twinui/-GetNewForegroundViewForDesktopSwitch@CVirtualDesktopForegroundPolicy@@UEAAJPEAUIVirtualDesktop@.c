/*
 * XREFs of ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x180039300
 * Callers:
 *     ?DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800393D0 (-DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsCurrentForegroundDefault@CVirtualDesktopDefaultForegroundHandler@@UEAA_NXZ @ 0x1800396C0 (-IsCurrentForegroundDefault@CVirtualDesktopDefaultForegroundHandler@@UEAA_NXZ.c)
 *     ?GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18008A9B0 (-GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_d1cca8655fd6f65915601d3a38cdc8b0_::operator() @ 0x18054D000 (_lambda_d1cca8655fd6f65915601d3a38cdc8b0_--operator().c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch(
        CVirtualDesktopForegroundPolicy *this,
        struct IVirtualDesktop *a2,
        struct IApplicationView **a3,
        bool *a4)
{
  unsigned int v7; // edi
  CVirtualDesktopDefaultForegroundHandler *v8; // rcx
  __int64 (*v9)(void); // rax
  char IsCurrentForegroundDefault; // al
  CApplicationViewManager *v11; // rbx
  __int64 (__fastcall *v12)(CApplicationViewManager *__hidden, struct IApplicationView **); // rax
  int ViewInFocus; // eax
  int v14; // ebx
  unsigned int v16; // ebx
  struct IApplicationView *v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // esi
  __int64 v22; // rbx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  struct IApplicationView *v26; // rax
  int v27; // [rsp+20h] [rbp-58h]
  __int64 v28; // [rsp+30h] [rbp-48h] BYREF
  __int64 v29[2]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v30[6]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  unsigned int v32; // [rsp+B0h] [rbp+38h] BYREF
  struct IVirtualDesktop *v33; // [rsp+B8h] [rbp+40h] BYREF
  struct IApplicationView *v34; // [rsp+C0h] [rbp+48h] BYREF
  struct IApplicationView *v35; // [rsp+C8h] [rbp+50h] BYREF

  v33 = a2;
  v29[1] = -2LL;
  v7 = 0;
  *a3 = 0LL;
  *a4 = 0;
  if ( *((_QWORD *)this + 5) )
  {
    v8 = (CVirtualDesktopDefaultForegroundHandler *)*((_QWORD *)this + 4);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v8 + 32LL);
    if ( (char *)v9 == (char *)CVirtualDesktopDefaultForegroundHandler::IsCurrentForegroundDefault )
      IsCurrentForegroundDefault = CVirtualDesktopDefaultForegroundHandler::IsCurrentForegroundDefault(v8);
    else
      IsCurrentForegroundDefault = v9();
    if ( !IsCurrentForegroundDefault )
    {
      v34 = 0LL;
      v11 = (CApplicationViewManager *)*((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
      v12 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IApplicationView **))(*(_QWORD *)v11 + 72LL);
      if ( v12 == CApplicationViewManager::GetViewInFocus )
        ViewInFocus = CApplicationViewManager::GetViewInFocus(v11, &v34);
      else
        ViewInFocus = v12(v11, &v34);
      v14 = ViewInFocus;
      if ( ViewInFocus == -2147023728 )
        goto LABEL_8;
      if ( ViewInFocus < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          (const char *)(unsigned int)ViewInFocus,
          v27);
        v7 = v14;
LABEL_8:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
        return v7;
      }
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v34);
      v17 = v34;
      *a3 = v34;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 3) + 24LL))(
             *((_QWORD *)this + 3),
             v17,
             v33) )
      {
        goto LABEL_8;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
    }
    *a4 = 1;
    v28 = 0LL;
    v18 = *((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v28);
    v16 = v19;
    if ( v19 < 0 )
    {
      v20 = 84LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
        (const char *)(unsigned int)v19,
        v27);
LABEL_32:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v28);
      return v16;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, &v32);
    v16 = v19;
    if ( v19 < 0 )
    {
      v20 = 87LL;
      goto LABEL_20;
    }
    v29[0] = 0LL;
    v35 = 0LL;
    v30[0] = this;
    v30[1] = &v33;
    v30[2] = v29;
    v30[3] = &v35;
    v21 = 0;
    if ( !v32 )
    {
LABEL_28:
      if ( v35 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v35);
        v26 = v35;
      }
      else
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v29);
        v26 = (struct IApplicationView *)v29[0];
      }
      v16 = 0;
      *a3 = v26;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v29);
      goto LABEL_32;
    }
    while ( 1 )
    {
      v34 = 0LL;
      v22 = v28;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v22 + 32LL))(
              v22,
              v21,
              &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
              &v34);
      v24 = retaddr;
      if ( v23 < 0 )
        break;
      v23 = lambda_d1cca8655fd6f65915601d3a38cdc8b0_::operator()(v30, v34);
      v24 = retaddr;
      if ( v23 < 0 )
      {
        v25 = 125LL;
        goto LABEL_26;
      }
LABEL_27:
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v34);
      if ( ++v21 >= v32 )
        goto LABEL_28;
    }
    v25 = 123LL;
LABEL_26:
    wil::details::in1diag3::_Log_Hr(
      v24,
      (void *)v25,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)v23,
      v27);
    goto LABEL_27;
  }
  v16 = -2147417848;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    (const char *)0x80010108LL,
    v27);
  return v16;
}
