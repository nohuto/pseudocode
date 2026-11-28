/*
 * XREFs of ?HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18008C5C0
 * Callers:
 *     ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z @ 0x18008A330 (-SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180274CC0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ApplicationViewManagerVisibilityDebouncer::HandleApplicationViewChangeSync(
        struct IUnknown *a1,
        struct IUnknown *a2,
        int a3)
{
  RTL_SRWLOCK *v5; // rbx
  void *v6; // r8
  struct IUnknown *v7; // rsi
  int v8; // eax
  IUnknown_vtbl *v9; // rdx
  struct IUnknown **v10; // r8
  struct IUnknown *v11; // r14
  __int64 v12; // r15
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  BOOL v16; // edi
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  struct IUnknown *v18; // [rsp+28h] [rbp-38h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  struct IUnknown *v20; // [rsp+38h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-20h]
  __int64 *v22; // [rsp+48h] [rbp-18h]
  struct IUnknown **v23; // [rsp+50h] [rbp-10h]
  __int64 *v24; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IUnknown *v26; // [rsp+98h] [rbp+38h] BYREF

  v19 = -2LL;
  if ( a3 )
  {
    if ( a3 != 1 )
      return;
    v5 = (RTL_SRWLOCK *)&a1[22];
    v18 = a1 + 22;
    AcquireSRWLockExclusive((PSRWLOCK)&a1[22]);
    v26 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v7 = a1 + 23;
    v8 = 0;
    v9 = v7[1].__vftable;
    if ( v9 != v7[3].__vftable
      || (v8 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)v7,
                 (unsigned __int64)&v9->QueryInterface + 1,
                 v6),
          v8 >= 0) )
    {
      v10 = (struct IUnknown **)(&v7->QueryInterface + (__int64)v7[1].__vftable++);
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != &v26 )
        {
          *v10 = a2;
          a2 = 0LL;
          v26 = 0LL;
        }
      }
    }
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFC,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
        (const char *)(unsigned int)v8,
        v17);
    if ( a2 )
    {
      v26 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
    }
  }
  else
  {
    v5 = (RTL_SRWLOCK *)&a1[22];
    v20 = a1 + 22;
    AcquireSRWLockExclusive((PSRWLOCK)&a1[22]);
    v18 = a2;
    v21 = 0LL;
    v11 = a1 + 23;
    v12 = 0LL;
    v13 = 0LL;
    if ( v11[1].__vftable )
    {
      v22 = &v17;
      v23 = &v26;
      while ( 1 )
      {
        v24 = &v17;
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
        v26 = (struct IUnknown *)*((_QWORD *)&v11->QueryInterface + v13);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v26);
        v16 = SHIsSameObject(v26, v18) == 0;
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
        if ( !v16 )
          break;
        if ( (IUnknown_vtbl *)++v13 >= v11[1].__vftable )
          goto LABEL_17;
      }
      v12 = v13;
      v14 = 0;
    }
    else
    {
LABEL_17:
      v14 = -2147319765;
    }
    v15 = -1LL;
    if ( v14 >= 0 )
      v15 = v12;
    if ( v15 != -1 )
      CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::RemoveAt(
        v11,
        v15);
  }
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
