/*
 * XREFs of ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18006C3F8
 * Callers:
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x180059AA0 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18006C6FC (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?LayoutEnvironmentChanged@TabletModePositioner@@AEAAJXZ @ 0x1805264FC (-LayoutEnvironmentChanged@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18006B4F4 (-InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18006C524 (-GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180072FA0 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetCurrentLayoutEnvironment(
        IUnknown **this,
        struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int (*v6)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int DisplayRect; // eax
  int (*v8)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  enum DEVICE_SCALE_FACTOR v10; // eax
  struct tagRECT v11; // xmm0
  struct tagRECT v12; // xmm1
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  IUnknown *v16; // rcx
  enum DEVICE_SCALE_FACTOR v17; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-58h] BYREF
  struct tagRECT v19; // [rsp+30h] [rbp-50h] BYREF
  struct tagRECT v20; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-30h] BYREF
  enum DEVICE_SCALE_FACTOR v22; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ImmersiveApplicationLayout::InitLayoutEnv(a2, a2);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[1],
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    v14 = (unsigned int)v4;
    v15 = 1789LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)v14,
      v17);
    goto LABEL_11;
  }
  v19 = 0LL;
  v6 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)ppvOut + 72LL);
  if ( v6 == CImmersiveMonitor::GetDisplayRect )
    DisplayRect = CImmersiveMonitor::GetDisplayRect((CImmersiveMonitor *)ppvOut, &v19);
  else
    DisplayRect = ((__int64 (__fastcall *)(void *, struct tagRECT *))v6)(ppvOut, &v19);
  v5 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v15 = 1792LL;
LABEL_17:
    v14 = v5;
    goto LABEL_18;
  }
  v20 = 0LL;
  v8 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)ppvOut + 88LL);
  if ( v8 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)ppvOut, &v20);
  else
    WorkArea = ((__int64 (__fastcall *)(void *, struct tagRECT *))v8)(ppvOut, &v20);
  v5 = WorkArea;
  if ( WorkArea < 0 )
  {
    v15 = 1795LL;
    goto LABEL_17;
  }
  if ( (int)TabletModePositioner::GetScaleFactor((TabletModePositioner *)this, &v17) < 0 )
  {
    v16 = this[24];
    if ( v16 )
    {
      ((void (__fastcall *)(IUnknown *, _BYTE *))v16->__vftable[1].QueryInterface)(v16, v21);
      v10 = v22;
    }
    else
    {
      v10 = SCALE_100_PERCENT;
    }
    v17 = v10;
  }
  else
  {
    v10 = v17;
  }
  v11 = v19;
  *((_DWORD *)a2 + 4) = v10;
  v5 = 0;
  v12 = v20;
  *(struct tagRECT *)((char *)a2 + 24) = v11;
  *(struct tagRECT *)a2 = v12;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v5;
}
