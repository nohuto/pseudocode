/*
 * XREFs of ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180008FD8
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredWindowForView@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredWindowForView@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredWindowForView@@@@@@QEAAJ_K0@Z @ 0x1800088AC (-_EnsureCapacity@-$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@URecov.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1800089D0 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x180008A1C (--1StackEntry@@QEAA@XZ.c)
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400 (-GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E4D2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012C5E0 (-Clone@CAppLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackStack::AddLayoutChangeStackEntry(BackStack *this, struct IAppLayoutOperation *a2)
{
  __int64 (__fastcall *v4)(CAppLayoutOperation *__hidden, struct IAppLayout **); // rax
  int NewAppLayout; // eax
  int v6; // ebx
  CAppLayout *v7; // rbx
  __int64 (__fastcall *v8)(CAppLayout *__hidden, const struct _GUID *, void **); // rax
  int v9; // eax
  void *v10; // r8
  __int64 v11; // rdx
  StackEntry *v12; // rcx
  __int64 v14; // rdx
  int v15; // eax
  void *v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h]
  int v18; // [rsp+2Ch] [rbp-14h]
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IAppLayout *v21; // [rsp+68h] [rbp+28h] BYREF
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF

  v16 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v21 = 0LL;
  v17 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v4 = *(__int64 (__fastcall **)(CAppLayoutOperation *__hidden, struct IAppLayout **))(*(_QWORD *)a2 + 48LL);
  if ( v4 == CAppLayoutOperation::GetNewAppLayout )
    NewAppLayout = CAppLayoutOperation::GetNewAppLayout(a2, &v21);
  else
    NewAppLayout = v4(a2, &v21);
  v6 = NewAppLayout;
  if ( NewAppLayout < 0 )
  {
    v14 = 411LL;
    goto LABEL_17;
  }
  v7 = v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v8 = *(__int64 (__fastcall **)(CAppLayout *__hidden, const struct _GUID *, void **))(*(_QWORD *)v7 + 176LL);
  if ( v8 == CAppLayout::Clone )
    v9 = CAppLayout::Clone(v7, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v16);
  else
    v9 = v8(v7, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v16);
  v6 = v9;
  if ( v9 < 0 )
  {
    v14 = 412LL;
    goto LABEL_17;
  }
  if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x10) != 0
    && (*(unsigned int (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)v21 + 80LL))(v21, 1LL) == 2 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
    v15 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v22);
    if ( v15 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v19, &v22);
      v18 |= 1u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A5,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v15,
        (int)v16);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
  }
  v11 = *((_QWORD *)this + 1);
  if ( v11 == *((_QWORD *)this + 3) )
  {
    v6 = CTSimpleArray<RecoveredWindowForView,4294967294,CTPolicyCoTaskMem<RecoveredWindowForView>,CSimpleArrayStandardCompareHelper<RecoveredWindowForView>,CSimpleArrayStandardMergeHelper<RecoveredWindowForView>>::_EnsureCapacity(
           (__int64)this,
           v11 + 1,
           v10);
    if ( v6 < 0 )
    {
      v14 = 428LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v6,
        (int)v16);
      goto LABEL_13;
    }
  }
  ++*((_QWORD *)this + 1);
  v12 = (StackEntry *)(*(_QWORD *)this + 8 * (3LL * *((_QWORD *)this + 1) - 3));
  if ( v12 )
    StackEntry::StackEntry(v12, (const struct StackEntry *)&v16);
  v6 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  StackEntry::~StackEntry((StackEntry *)&v16);
  return (unsigned int)v6;
}
