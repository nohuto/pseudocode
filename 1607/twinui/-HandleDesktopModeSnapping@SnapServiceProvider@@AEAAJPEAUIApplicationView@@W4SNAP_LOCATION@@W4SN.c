/*
 * XREFs of ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x180504F64
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x180505460 (-SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCAT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x180504CAC (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 */

__int64 __fastcall SnapServiceProvider::HandleDesktopModeSnapping(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        char a4,
        _OWORD *a5)
{
  int SnapRectForDesktopMode; // eax
  unsigned int v9; // ebx
  ApplicationViewOperation *v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r9
  __int128 v15; // xmm0
  int v16; // eax
  int v17; // eax
  volatile int *v18; // rdx
  ApplicationViewOperation *v19; // [rsp+20h] [rbp-48h] BYREF
  __int128 v20; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v20 = 0LL;
  SnapRectForDesktopMode = SnapServiceProvider::GetSnapRectForDesktopMode(a1, a2, a3, &v20);
  v9 = SnapRectForDesktopMode;
  if ( SnapRectForDesktopMode < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      (const char *)(unsigned int)SnapRectForDesktopMode);
    return v9;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(&v19);
  v11 = v19;
  if ( v19 )
  {
    v15 = v20;
    *((_BYTE *)v19 + 60) = 1;
    *((_OWORD *)v11 + 4) = v15;
    if ( a3 == 2 )
      *((_DWORD *)v11 + 12) = 3;
    else
      *((_DWORD *)v11 + 12) = 4;
    v16 = 0;
    if ( (a4 & 1) != 0 )
      v16 = 2;
    if ( (a4 & 2) != 0 )
      v16 |= 1u;
    *((_DWORD *)v11 + 13) = v16;
    *((_DWORD *)v11 + 14) = 1;
    *((_DWORD *)v11 + 20) = 1;
    v17 = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a2 + 296LL))(
            a2,
            v11);
    v12 = v17;
    if ( v17 >= 0 )
    {
      if ( a5 )
        *a5 = v20;
      v12 = 0;
      goto LABEL_18;
    }
    v14 = (unsigned int)v17;
    v13 = 104LL;
  }
  else
  {
    v12 = -2147024882;
    v13 = 78LL;
    v14 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    (const char *)v14);
LABEL_18:
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v11,
      v18);
  return v12;
}
