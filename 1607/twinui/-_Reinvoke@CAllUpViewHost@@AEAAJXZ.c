/*
 * XREFs of ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180426F08
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x180426A10 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x1800178D0 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180018524 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ?_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x1800194B0 (-_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180019518 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x18001ACC8 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001B680 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x18001B6D8 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ?InternalRelease@?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D53C (-InternalRelease@-$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1800408C4 (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_Reinvoke(CAllUpViewHost *this)
{
  unsigned int v2; // ebx
  HWND ForegroundWindow; // r14
  __int64 v4; // rbx
  __int64 v5; // rsi
  struct IImmersiveMonitor *v6; // rdx
  int v7; // eax
  __int64 *v8; // r14
  __int64 *v9; // r15
  __int64 *v10; // r14
  int v11; // eax
  struct IMultitaskingViewAnimation *v12; // rbx
  __int64 *v13; // rax
  const struct _GUID *v14; // r8
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  _OWORD v21[2]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct IMultitaskingViewAnimation *v23; // [rsp+80h] [rbp+40h] BYREF
  void *v24; // [rsp+88h] [rbp+48h] BYREF
  __int64 v25; // [rsp+90h] [rbp+50h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h] BYREF

  if ( *((_QWORD *)this + 34) )
  {
    ForegroundWindow = GetForegroundWindow();
    v4 = *((_QWORD *)this + 33);
    v5 = v4 + 32LL * *((_QWORD *)this + 34);
    while ( v4 != v5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(v4 + 8) + 128LL))(
             *(_QWORD *)(v4 + 8),
             ForegroundWindow) )
      {
        goto LABEL_12;
      }
      v4 += 32LL;
    }
    v6 = (struct IImmersiveMonitor *)*((_QWORD *)this + 29);
    memset(v21, 0, sizeof(v21));
    if ( (int)CAllUpViewHost::_GetMonitorFrameForMonitor(this, v6, (struct MonitorFrame *)v21) < 0 )
      MonitorFrame::operator=((__int64 *)v21, *((__int64 **)this + 33));
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v21[0] + 1) + 88LL))(*((_QWORD *)&v21[0] + 1));
    v2 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FE,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)v7);
      MonitorFrame::~MonitorFrame((MonitorFrame *)v21);
      return v2;
    }
    MonitorFrame::~MonitorFrame((MonitorFrame *)v21);
LABEL_12:
    v23 = (struct IMultitaskingViewAnimation *)*((_QWORD *)this + 27);
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v23);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
      (CSwitchThumbnailFactory **)v21,
      &v23,
      &stru_1806BC278,
      0LL);
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((__int64 *)&v23);
    CTSimpleArray<Microsoft::WRL::ComPtr<IAnimationCoordinator>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>>::RemoveAll((__int64)this + 1552);
    v8 = (__int64 *)*((_QWORD *)this + 33);
    v9 = &v8[4 * *((_QWORD *)this + 34)];
    if ( v8 == v9 )
    {
LABEL_22:
      v17 = CAllUpViewHost::_RegisterForBackEvents(this);
      v2 = v17;
      if ( v17 >= 0 )
      {
        *((_DWORD *)this + 387) = 0;
        v2 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x41A,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    else
    {
      v10 = v8 + 3;
      while ( 1 )
      {
        v25 = 0LL;
        v24 = 0LL;
        v23 = 0LL;
        if ( *v10 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IMultitaskingViewAnimation **))*v10)(
                  *v10,
                  &GUID_8171700c_a83e_42c8_bd49_a4b8b5603d7a,
                  &v23);
          if ( v11 >= 0 )
            (*(void (__fastcall **)(struct IMultitaskingViewAnimation *))(*(_QWORD *)v23 + 40LL))(v23);
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x40C,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
              (const char *)(unsigned int)v11);
        }
        Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease((__int64 *)&v24);
        v12 = v23;
        v13 = WeakReference::CWeakRefSource<CAllUpViewHost>::Get((__int64 *)this + 187, &v26);
        v2 = AllUpViewInvocationAnimationCoordinator_CreateInstance((struct IWeakReference *)*v13, v12, v14, &v24);
        Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(&v26);
        if ( (v2 & 0x80000000) != 0 )
          break;
        v15 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))v10 - 2,
                (__int64)&v25);
        v2 = v15;
        if ( v15 < 0 )
        {
          v18 = (unsigned int)v15;
          v19 = 1043LL;
          goto LABEL_27;
        }
        v16 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v25 + 168LL))(v25, v24);
        v2 = v16;
        if ( v16 < 0 )
        {
          v18 = (unsigned int)v16;
          v19 = 1044LL;
          goto LABEL_27;
        }
        Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(v10, (__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame>::InternalRelease(&v25);
        v10 += 4;
        if ( v10 - 3 == v9 )
          goto LABEL_22;
      }
      v18 = v2;
      v19 = 1042LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame>::InternalRelease(&v25);
    }
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v21);
  }
  else
  {
    v2 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)0x80070490LL);
  }
  return v2;
}
