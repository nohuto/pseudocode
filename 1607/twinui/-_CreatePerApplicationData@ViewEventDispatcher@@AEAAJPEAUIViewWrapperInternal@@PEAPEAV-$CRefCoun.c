/*
 * XREFs of ?_CreatePerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011F0CC
 * Callers:
 *     ?_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z @ 0x18011F1C8 (-_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011DA80 (-get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ??$CreateRefCountedObj@UPerApplicationData@ViewEventDispatcher@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@Microsoft@@XZ @ 0x180153868 (--$CreateRefCountedObj@UPerApplicationData@ViewEventDispatcher@@@@YA-AV-$ComPtr@V-$CRefCountedOb.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@Microsoft@@IEAAKXZ @ 0x1801538C0 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewEventDispatcher::_CreatePerApplicationData(__int64 a1, HSTRING *a2, __int64 *a3)
{
  __int64 v6; // rbx
  HSTRING *v7; // rdx
  __int64 (__fastcall *v8)(HSTRING *, HSTRING *); // rax
  int AppUserModelId; // eax
  void *v10; // r8
  int v11; // edi
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  CreateRefCountedObj<ViewEventDispatcher::PerApplicationData>(&v18);
  v6 = v18;
  if ( !v18 )
  {
    v11 = -2147024882;
    v16 = 2358LL;
    goto LABEL_15;
  }
  *(_QWORD *)(v18 + 16) = 0LL;
  v7 = (HSTRING *)(v6 + 8);
  v8 = (__int64 (__fastcall *)(HSTRING *, HSTRING *))*((_QWORD *)*a2 + 7);
  if ( v8 == ViewWrapperBase::get_AppUserModelId )
    AppUserModelId = ViewWrapperBase::get_AppUserModelId(a2, v7);
  else
    AppUserModelId = v8(a2, v7);
  v11 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v16 = 2360LL;
    goto LABEL_15;
  }
  v12 = (_QWORD *)(a1 + 496);
  v13 = v12[1];
  if ( v13 == v12[3] )
  {
    v11 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (__int64)v12,
            v13 + 1,
            v10);
    if ( v11 < 0 )
    {
      v16 = 2361LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_9;
    }
  }
  v14 = (__int64 *)(*v12 + 8 * v12[1]++);
  if ( v14 )
  {
    *v14 = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
  *a3 = v6;
  v11 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>::InternalRelease(&v18);
  return (unsigned int)v11;
}
