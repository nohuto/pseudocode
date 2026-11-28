/*
 * XREFs of ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x18054D1F8
 * Callers:
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x1801469A0 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopForegroundPolicy::_FindDesktopForView(
        CVirtualDesktopForegroundPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop **a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  CEnumerableObjectCollection *v13; // rbx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v17; // [rsp+70h] [rbp+30h] BYREF
  struct IVirtualDesktop *v18; // [rsp+80h] [rbp+40h] BYREF
  CEnumerableObjectCollection *v19; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  v6 = *((_QWORD *)this + 2);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)v6 + 40LL))(
         v6,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 171LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)v9);
    goto LABEL_15;
  }
  v11 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v17);
  v8 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 174LL;
    goto LABEL_14;
  }
  v12 = 0;
  if ( !v17 )
  {
LABEL_13:
    v8 = -2147023728;
    v9 = 2147943568LL;
    v10 = 181LL;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v18 = 0LL;
    v13 = v19;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v18);
    v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IVirtualDesktop **))(*(_QWORD *)v13 + 32LL))(
            v13,
            v12,
            &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
            &v18);
    v8 = v14;
    if ( v14 < 0 )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           v18) )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      *a3 = v18;
      v8 = 0;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v18);
    if ( ++v12 >= v17 )
      goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB2,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    (const char *)(unsigned int)v14);
LABEL_12:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v18);
LABEL_15:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
  return v8;
}
