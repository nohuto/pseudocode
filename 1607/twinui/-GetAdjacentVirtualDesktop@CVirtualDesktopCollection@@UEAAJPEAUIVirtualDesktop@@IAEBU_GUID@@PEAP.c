/*
 * XREFs of ?GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAPEAX@Z @ 0x180148790
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@@Z @ 0x180147A9C (-RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtual.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180144D8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktop@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148860 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktop@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802779EC (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopCollection::GetAdjacentVirtualDesktop(
        CVirtualDesktopCollection *this,
        void **a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v7; // rsi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  char v11; // bl
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 (__fastcall *v14)(_QWORD, const struct _GUID *, void **); // rax
  int Interface; // eax
  unsigned int v16; // ebx
  __int64 v18; // rdx
  _QWORD *v19; // r14
  __int64 v20; // rdx
  int v21; // edi
  unsigned __int64 v22; // rcx
  int v23; // eax
  _QWORD v24[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v24[1] = -2LL;
  v7 = a5;
  *a5 = 0LL;
  v8 = a3 - 3;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          v16 = -2147024809;
          v18 = 102LL;
          goto LABEL_19;
        }
        v11 = 0;
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = *((_BYTE *)this + 16) == 0;
    }
  }
  else
  {
    v11 = *((_BYTE *)this + 16);
  }
  if ( !a2 )
  {
    if ( v11 )
      v12 = 0LL;
    else
      v12 = *((_QWORD *)this + 7) - 1LL;
    v13 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 6) + 8 * v12);
    v14 = **v13;
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v13,
                    a4,
                    v7);
    else
      Interface = v14(v13, a4, v7);
    v16 = Interface;
    if ( Interface >= 0 )
      return v16;
    v18 = 108LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)v16);
    return v16;
  }
  a5 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&a5);
  v19 = (_QWORD *)((char *)this + 48);
  v21 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
          (char *)this + 48,
          v20,
          &a5,
          v24);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&a5);
  if ( v21 >= 0 )
  {
    v22 = v24[0] + (v11 != 0 ? 1 : -1);
    a5 = 0LL;
    if ( v22 >= v19[1] )
    {
      v16 = -2147316575;
    }
    else
    {
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)&a5, (__int64 *)(*v19 + 8 * v22));
      v23 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a5)(a5, a4, v7);
      v16 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x75,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
          (const char *)(unsigned int)v23);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&a5);
    return v16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    (const char *)(unsigned int)v21);
  return (unsigned int)v21;
}
