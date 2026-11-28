/*
 * XREFs of ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18005E3B8
 * Callers:
 *     ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x18005E6D0 (-ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown.c)
 *     ?CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180500E50 (-CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005E540 (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005F140 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPositi.c)
 *     ??A?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@QEAAAEAV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@$$QEAV?$ComPtr@UIApplicationView@@@34@@Z @ 0x18005F3FC (--A-$map@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedApplicationViewP.c)
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009D510 (-GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180194050 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_PersistPosition(CDesktopPositioner *this, struct IApplicationView *a2)
{
  __int64 (__fastcall *v4)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  unsigned int v6; // ebx
  CDesktopPositioner *v7; // rcx
  int FullPositionSnapshot; // eax
  __int64 *v9; // rsi
  struct IOcclusionBasedApplicationViewPosition *v10; // rbx
  struct IApplicationView *v11; // rdx
  DataPersistence::CDataPersistence *v12; // rcx
  __int64 (__fastcall *v13)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, struct IOcclusionBasedApplicationViewPosition *); // rax
  int v14; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int16 *v18; // [rsp+28h] [rbp-18h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h]
  __int64 v20; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IOcclusionBasedApplicationViewPosition *v22; // [rsp+78h] [rbp+38h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v23; // [rsp+80h] [rbp+40h] BYREF
  struct IApplicationView *v24; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  v19 = -1LL;
  v20 = -1LL;
  v4 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)a2 + 112LL);
  if ( v4 == CWin32ApplicationView::GetAppUserModelId )
  {
    AppUserModelId = CWin32ApplicationView::GetAppUserModelId(a2, &v18);
  }
  else if ( v4 == CWinRTApplicationView::GetAppUserModelId )
  {
    AppUserModelId = CWinRTApplicationView::GetAppUserModelId(a2, &v18);
  }
  else
  {
    AppUserModelId = v4(a2, &v18);
  }
  v6 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x560,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)AppUserModelId,
      -2);
    goto LABEL_13;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v22);
  FullPositionSnapshot = CDesktopPositioner::_GetFullPositionSnapshot(v7, a2, &v22);
  v6 = FullPositionSnapshot;
  if ( FullPositionSnapshot < 0 )
  {
    v16 = (unsigned int)FullPositionSnapshot;
    v17 = 1382LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v16,
      -2);
    goto LABEL_12;
  }
  v24 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v24);
  v9 = (__int64 *)std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::operator[](
                    (char *)this + 208,
                    &v24);
  v10 = v22;
  if ( (struct IOcclusionBasedApplicationViewPosition *)*v9 != v22 )
  {
    v23 = v22;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v23);
    v23 = (struct IOcclusionBasedApplicationViewPosition *)*v9;
    *v9 = (__int64)v10;
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v24);
  if ( ApplicationViewHelpers::CanMaximizeView(a2, v11) )
  {
    v12 = (DataPersistence::CDataPersistence *)*((_QWORD *)this + 19);
    v13 = *(__int64 (__fastcall **)(DataPersistence::CDataPersistence *__hidden, const unsigned __int16 *, struct IOcclusionBasedApplicationViewPosition *))(*(_QWORD *)v12 + 32LL);
    v14 = v13 == DataPersistence::CDataPersistence::SetPosition
        ? DataPersistence::CDataPersistence::SetPosition(v12, v18, v10)
        : v13(v12, v18, v10);
    v6 = v14;
    if ( v14 < 0 )
    {
      v16 = (unsigned int)v14;
      v17 = 1396LL;
      goto LABEL_21;
    }
  }
  v6 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v22);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  return v6;
}
