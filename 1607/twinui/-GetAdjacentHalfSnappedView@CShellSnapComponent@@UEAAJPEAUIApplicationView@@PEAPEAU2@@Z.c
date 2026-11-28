/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180101DE0
 * Callers:
 *     ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x180100C24 (-CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_3 @ 0x18003EE74 (SHIsSameObject_3.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x180040600 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1800417AC (-InternalRelease@-$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1800EA1C0 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlag.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x180102680 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISnappedWindowModel@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801028C0 (-Release@-$RuntimeClass@U-$InterfaceList@UISnappedWindowModel@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180102990 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISnappedWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180102B10 (-Release@-$RuntimeClass@U-$InterfaceList@UISnappedWindow@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x1805043D0 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1805059A0 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  __int64 v4; // rax
  __int64 (__fastcall *v7)(CWin32ApplicationView *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  const struct _GUID *v9; // r8
  unsigned int v10; // ebx
  int Instance; // eax
  int v12; // r13d
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // eax
  __int64 (__fastcall *v16)(__int64, struct IImmersiveMonitor *, char, LPVOID *); // rax
  int SnappedWindowsOnMonitor; // eax
  __int64 *v18; // rdi
  __int64 *v19; // r14
  __int64 v20; // rcx
  void (*v21)(void); // rax
  struct ISnappedWindow *v22; // rcx
  void (*v23)(void); // rax
  struct IImmersiveMonitor *v24; // rcx
  unsigned __int64 i; // rbx
  struct IUnknown *v27; // rbx
  struct IUnknown v28; // rax
  int v29; // eax
  struct IApplicationView *v30; // rdx
  int v31; // eax
  LONG right; // r8d
  __int64 *v33; // rbx
  __int64 *v34; // rcx
  unsigned __int64 j; // rdi
  struct IImmersiveMonitor *v36; // [rsp+30h] [rbp-69h] BYREF
  struct ISnappedWindow *v37; // [rsp+38h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int64 v39; // [rsp+48h] [rbp-51h]
  __int64 v40; // [rsp+50h] [rbp-49h]
  __int64 v41; // [rsp+58h] [rbp-41h]
  struct IUnknown *v42; // [rsp+60h] [rbp-39h] BYREF
  struct IUnknown *v43; // [rsp+68h] [rbp-31h] BYREF
  __int64 v44; // [rsp+70h] [rbp-29h] BYREF
  __int64 v45; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-19h] BYREF
  tagRECT v47; // [rsp+90h] [rbp-9h] BYREF
  _DWORD v48[4]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v4 = *(_QWORD *)a2;
  v36 = 0LL;
  v7 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(v4 + 56);
  if ( v7 == CWin32ApplicationView::GetMonitor )
  {
    Monitor = CWin32ApplicationView::GetMonitor(a2, &v36);
  }
  else if ( v7 == CWinRTApplicationView::GetMonitor )
  {
    Monitor = CWinRTApplicationView::GetMonitor(a2, &v36);
  }
  else
  {
    Monitor = v7(a2, &v36);
  }
  v10 = Monitor;
  if ( Monitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Monitor);
    goto LABEL_19;
  }
  v37 = 0LL;
  Instance = CSnappedWindow::s_CreateInstance(v36, a2, v9, (void **)&v37);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12F,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_16;
  }
  v12 = (*(__int64 (__fastcall **)(struct ISnappedWindow *))(*(_QWORD *)v37 + 72LL))(v37);
  if ( ((v12 - 1) & 0xFFFFFFF9) == 0 )
  {
LABEL_15:
    v10 = -2147467259;
    goto LABEL_16;
  }
  v13 = *((_QWORD *)this + 4);
  v14 = *((_QWORD *)this + 5);
  v44 = 0LL;
  v15 = CSnappedWindowModel_CreateInstance(0LL, v14, v13, 2LL);
  v10 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13B,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_49;
  }
  pv = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, char, LPVOID *))(*(_QWORD *)v44 + 24LL);
  if ( (char *)v16 == (char *)CSnappedWindowModel::GetSnappedWindowsOnMonitor )
    SnappedWindowsOnMonitor = CSnappedWindowModel::GetSnappedWindowsOnMonitor(v44, v36, 2, &pv);
  else
    SnappedWindowsOnMonitor = v16(v44, v36, 2, &pv);
  v10 = SnappedWindowsOnMonitor;
  if ( SnappedWindowsOnMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13E,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)SnappedWindowsOnMonitor);
    goto LABEL_44;
  }
  v18 = (__int64 *)pv;
  v19 = (__int64 *)((char *)pv + 8 * v39);
  if ( pv == v19 )
  {
LABEL_11:
    if ( v18 )
    {
      for ( i = 0LL; i < v39; ++i )
      {
        Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v18[i]);
        v18 = (__int64 *)pv;
      }
      CoTaskMemFree(v18);
      pv = 0LL;
    }
    v20 = v44;
    v39 = 0LL;
    v41 = 0LL;
    if ( v44 )
    {
      v44 = 0LL;
      v21 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
      if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnappedWindowModel,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnappedWindowModel,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
      else
        v21();
    }
    goto LABEL_15;
  }
  while ( 1 )
  {
    v43 = (struct IUnknown *)*v18;
    v27 = v43;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v43);
    if ( !(unsigned int)SHIsSameObject_3(v27, (struct IUnknown *)v37) )
      break;
LABEL_30:
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v43);
    if ( ++v18 == v19 )
    {
      v18 = (__int64 *)pv;
      goto LABEL_11;
    }
  }
  v42 = 0LL;
  Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v42);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v43);
  v28.__vftable = v27->__vftable;
  v42 = v27;
  v29 = ((__int64 (__fastcall *)(struct IUnknown *))v28.__vftable[3].QueryInterface)(v27);
  if ( !SnapLayoutHelpers::HasComplementaryVerticalEdge(v12, v29, (int *)&v45)
    || (((*(void (__fastcall **)(struct ISnappedWindow *, tagRECT *))(*(_QWORD *)v37 + 48LL))(v37, &v47),
         ((void (__fastcall *)(struct IUnknown *, _DWORD *))v27->__vftable[2].QueryInterface)(v27, v48),
         v31 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(a2, v30),
         (_DWORD)v45 != 2)
     || (right = v47.right, v31 + v47.right - v48[0] > (unsigned int)(2 * v31)))
    && ((_DWORD)v45 != 3 || (right = v47.left, v31 + v47.left - v48[2] > (unsigned int)(2 * v31))) )
  {
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v42);
    goto LABEL_30;
  }
  rc = v47;
  rc.right = right;
  rc.left = right;
  InflateRect(&rc, 1, 0);
  if ( CShellSnapComponent::_IsEdgeCompletelyOccluded(
         (CShellSnapComponent *)((char *)this - 72),
         (const struct Geometry::CRect *)&rc,
         v37,
         (struct ISnappedWindow *)v27) )
  {
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v42);
    Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v43);
    v18 = (__int64 *)pv;
    goto LABEL_11;
  }
  v33 = (__int64 *)((__int64 (__fastcall *)(struct IUnknown *, __int64 *))v27->__vftable[4].Release)(v27, &v45);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v33);
  *a3 = (struct IApplicationView *)*v33;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v45);
  v10 = 0;
  Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v42);
  Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v43);
LABEL_44:
  v34 = (__int64 *)pv;
  if ( pv )
  {
    for ( j = 0LL; j < v39; ++j )
    {
      Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v34[j]);
      v34 = (__int64 *)pv;
    }
    CoTaskMemFree(v34);
    pv = 0LL;
  }
  v39 = 0LL;
  v41 = 0LL;
LABEL_49:
  Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v44);
LABEL_16:
  v22 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    v23 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnappedWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnappedWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v23();
  }
LABEL_19:
  v24 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v10;
}
