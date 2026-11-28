/*
 * XREFs of ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z @ 0x180089FA0
 * Callers:
 *     _lambda_2dd20bac4e5d2f5df658143d4108a795_::operator() @ 0x1801741C4 (_lambda_2dd20bac4e5d2f5df658143d4108a795_--operator().c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ @ 0x18009E1C4 (-RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$Make@VCWin32ApplicationView@@AEAPEAUIClassicWindowExternal@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWin32ApplicationView@@@12@AEAPEAUIClassicWindowExternal@@@Z @ 0x180175B78 (--$Make@VCWin32ApplicationView@@AEAPEAUIClassicWindowExternal@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180442A68 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VLaunchExecuteCommandBase@@U-$InterfaceList@UIEx.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationViewManager::AddWin32ApplicationView(
        RTL_SRWLOCK *this,
        struct IClassicWindowExternal *a2,
        struct IApplicationView **a3)
{
  CWin32ApplicationView *v5; // rdi
  int v6; // esi
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  volatile int *v10; // rdx
  CWin32ApplicationView *v11; // r14
  void *v12; // r8
  PVOID Ptr; // rdx
  CWin32ApplicationView **v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  CWin32ApplicationView *v18; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v19[3]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IClassicWindowExternal *v21; // [rsp+78h] [rbp+10h] BYREF
  CWin32ApplicationView *v22; // [rsp+88h] [rbp+20h] BYREF

  v21 = a2;
  v19[1] = -2LL;
  Microsoft::WRL::Details::Make<CWin32ApplicationView,IClassicWindowExternal * &>(&v18, &v21);
  v5 = v18;
  if ( !v18 )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 459LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v7,
      (int)v18);
    goto LABEL_22;
  }
  v9 = CWin32ApplicationView::RuntimeClassInitialize(v18);
  v6 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 460LL;
    goto LABEL_5;
  }
  v19[0] = this + 43;
  AcquireSRWLockExclusive(this + 43);
  v11 = v5;
  v22 = v5;
  (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = 0;
  Ptr = this[45].Ptr;
  if ( Ptr != this[47].Ptr
    || (v6 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
               (__int64)&this[44],
               (unsigned __int64)Ptr + 1,
               v12),
        v6 >= 0) )
  {
    v14 = (CWin32ApplicationView **)((char *)this[44].Ptr + 8 * (__int64)this[45].Ptr++);
    if ( v14 )
    {
      *v14 = 0LL;
      if ( v14 != &v22 )
      {
        *v14 = v5;
        v11 = 0LL;
        v22 = 0LL;
      }
    }
  }
  if ( v11 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D0,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v6,
      (int)v18);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v19);
  }
  else
  {
    CApplicationViewManager::RaiseApplicationViewChanged((CWin32ApplicationView *)this, v5, 0, 0LL);
    if ( this != (RTL_SRWLOCK *)-344LL )
      ReleaseSRWLockExclusive(this + 43);
    *a3 = 0LL;
    if ( *(_QWORD *)&GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea.Data1 == *(_QWORD *)&GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data1
      && *(_QWORD *)GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea.Data4 == *(_QWORD *)GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3.Data4 )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<LaunchExecuteCommandBase,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        v5,
        v15,
        v16);
      *a3 = v5;
    }
    else
    {
      *a3 = v5;
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    v6 = 0;
  }
LABEL_22:
  if ( v5 )
  {
    v18 = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((CWin32ApplicationView *)((char *)v5 + 164), v10) )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *, __int64))(*(_QWORD *)v5 + 408LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return (unsigned int)v6;
}
