/*
 * XREFs of ?_RepositionAppViewsOnWorkAreaChange@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180500288
 * Callers:
 *     ?DisplaySettingsChange@SurfaceHubPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1804FF340 (-DisplaySettingsChange@SurfaceHubPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x18012F18C (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x18012FD7C (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180366EAC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUCRect@Geometry@@@Z @ 0x180380C94 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_180380C94.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange(
        SurfaceHubPositioner *this,
        struct IImmersiveMonitor *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  ApplicationViewOperation *v7; // rsi
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int i; // r14d
  CEnumerableObjectCollection *v13; // rbx
  int v14; // eax
  volatile int *v15; // rdx
  CEnumerableObjectCollection *v17; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  int v20; // [rsp+48h] [rbp-38h] BYREF
  void *v21; // [rsp+50h] [rbp-30h] BYREF
  ApplicationViewOperation *v22[2]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v23; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v22[1] = (ApplicationViewOperation *)-2LL;
  v23 = 0uLL;
  v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(v22);
  v7 = v22[0];
  if ( !v22[0] )
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      440LL,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      v6);
  v21 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
         &v21,
         &v23);
  if ( v7 && v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=((__int64 *)v7 + 5, (__int64)v21);
    v17 = 0LL;
    v9 = *((_QWORD *)this + 20);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor *, CEnumerableObjectCollection **))(*(_QWORD *)v9 + 56LL))(
            v9,
            2LL,
            a2,
            &v17);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 455LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      goto LABEL_21;
    }
    v10 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 457LL;
      goto LABEL_11;
    }
    for ( i = 0; i < v18; ++i )
    {
      v19 = 0LL;
      v13 = v17;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
      if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
             v13,
             i,
             &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
             &v19) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 192LL))(v19, &v20) >= 0 )
      {
        if ( v20 )
        {
          v14 = (*(__int64 (__fastcall **)(__int64, ApplicationViewOperation *))(*(_QWORD *)v19 + 296LL))(v19, v7);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1D5,
              (__int64)"shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
              (const char *)(unsigned int)v14);
        }
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  }
  v5 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v21);
  if ( v7 )
  {
    v22[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v7,
      v15);
  }
  return v5;
}
