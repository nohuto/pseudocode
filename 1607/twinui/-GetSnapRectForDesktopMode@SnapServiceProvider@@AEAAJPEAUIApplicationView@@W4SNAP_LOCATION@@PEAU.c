/*
 * XREFs of ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x180504CAC
 * Callers:
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x180504F64 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x18003747C (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1800417AC (-InternalRelease@-$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x180102680 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180102990 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapServiceProvider::GetSnapRectForDesktopMode(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        _OWORD *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // edi
  int v12; // eax
  int v13; // eax
  const struct _GUID *v14; // r8
  int RectForRegion; // eax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  unsigned __int64 j; // rdi
  __int64 *v19; // rcx
  unsigned __int64 i; // rbx
  __int64 v22; // [rsp+20h] [rbp-99h]
  struct IImmersiveMonitor *v23; // [rsp+40h] [rbp-79h] BYREF
  void *v24; // [rsp+48h] [rbp-71h] BYREF
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-59h]
  __int64 v28; // [rsp+68h] [rbp-51h]
  __int64 v29; // [rsp+70h] [rbp-49h]
  tagRECT v30; // [rsp+80h] [rbp-39h] BYREF
  tagRECT v31; // [rsp+90h] [rbp-29h] BYREF
  RECT v32[3]; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a4 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v23);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( a3 == 2 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _OWORD *))(*(_QWORD *)v23 + 88LL))(v23, a4);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 173LL;
        goto LABEL_6;
      }
LABEL_27:
      v9 = 0;
      goto LABEL_28;
    }
    v25 = 0LL;
    v11 = a3 != 0 ? 0xFFFFFFFC : 0;
    Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v25);
    v12 = CSnappedWindowModel_CreateInstance((__int64)a2, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), 1, v22, &v25);
    v9 = v12;
    if ( v12 >= 0 )
    {
      pv = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v25 + 24LL))(
              v25,
              v23,
              1LL,
              &pv);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v24);
        RectForRegion = CSnappedWindow::s_CreateInstance(v23, a2, v14, &v24);
        v9 = RectForRegion;
        if ( RectForRegion >= 0 )
        {
          memset(&v32[1], 0, 32);
          RectForRegion = SnapLayoutHelpers::GetRectForRegion(
                            v11 + 8,
                            (__int64 *)v24,
                            0,
                            v23,
                            (__int64)&pv,
                            &v30,
                            &v31,
                            v32);
          v9 = RectForRegion;
          if ( RectForRegion >= 0 )
          {
            *a4 = v30;
            Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v24);
            v19 = (__int64 *)pv;
            if ( pv )
            {
              for ( i = 0LL; i < v27; ++i )
              {
                Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v19[i]);
                v19 = (__int64 *)pv;
              }
              CoTaskMemFree(v19);
              pv = 0LL;
            }
            v27 = 0LL;
            v29 = 0LL;
            Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v25);
            goto LABEL_27;
          }
          v16 = 195LL;
        }
        else
        {
          v16 = 191LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)RectForRegion);
        Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease((__int64 *)&v24);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBC,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)v13);
      }
      v17 = (__int64 *)pv;
      if ( pv )
      {
        for ( j = 0LL; j < v27; ++j )
        {
          Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v17[j]);
          v17 = (__int64 *)pv;
        }
        CoTaskMemFree(v17);
        pv = 0LL;
      }
      v27 = 0LL;
      v29 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v25);
    goto LABEL_28;
  }
  v10 = 169LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    (const char *)(unsigned int)v8);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return v9;
}
