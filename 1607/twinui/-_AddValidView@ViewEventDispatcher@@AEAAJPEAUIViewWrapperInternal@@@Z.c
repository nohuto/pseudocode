/*
 * XREFs of ?_AddValidView@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@@Z @ 0x18011F1C8
 * Callers:
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?ViewCreated@ViewEventDispatcher@@QEAAXIPEAUIUnknown@@@Z @ 0x180121D70 (-ViewCreated@ViewEventDispatcher@@QEAAXIPEAUIUnknown@@@Z.c)
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 *     ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC (-_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RemovePerApplicationData@ViewEventDispatcher@@AEAAXPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011ECDC (-_RemovePerApplicationData@ViewEventDispatcher@@AEAAXPEAV-$CRefCountedObject@UPerApplicationData.c)
 *     ?_FindPerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011F014 (-_FindPerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV-$CRefCounte.c)
 *     ?_CreatePerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@Z @ 0x18011F0CC (-_CreatePerApplicationData@ViewEventDispatcher@@AEAAJPEAUIViewWrapperInternal@@PEAPEAV-$CRefCoun.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@Microsoft@@IEAAKXZ @ 0x1801538C0 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UPerApplicationData@ViewEventDispatcher@@@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ViewEventDispatcher::_AddValidView(ViewEventDispatcher *this, HSTRING *a2)
{
  int v4; // eax
  int v5; // ebx
  void *v6; // r8
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 *v9; // rdx
  __int128 v11; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-18h] BYREF
  char v13; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  HSTRING *v16; // [rsp+88h] [rbp+38h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>::InternalRelease(&v15);
  if ( (int)ViewEventDispatcher::_FindPerApplicationData((__int64)this, a2, &v15) < 0
    && (Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>::InternalRelease(&v15),
        v4 = ViewEventDispatcher::_CreatePerApplicationData((__int64)this, a2, &v15),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8EB,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    *(_QWORD *)&v11 = &v15;
    *((_QWORD *)&v11 + 1) = this;
    wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)v12, &v11);
    v16 = a2;
    if ( a2 )
      (*((void (__fastcall **)(HSTRING *))*a2 + 1))(a2);
    v7 = (_QWORD *)((char *)this + 272);
    v5 = 0;
    v8 = v7[1];
    if ( v8 != v7[3]
      || (v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)v7,
                 v8 + 1,
                 v6),
          v5 >= 0) )
    {
      v9 = (__int64 *)(*v7 + 8 * v7[1]++);
      if ( v9 )
      {
        *v9 = 0LL;
        if ( v9 != (__int64 *)&v16 )
        {
          *v9 = (__int64)a2;
          v16 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F8,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)v5);
    }
    else
    {
      ++*(_QWORD *)(v15 + 16);
      v5 = 0;
    }
    if ( v13 )
    {
      v13 = 0;
      if ( !*(_QWORD *)(*(_QWORD *)v12[0] + 16LL) )
        ViewEventDispatcher::_RemovePerApplicationData(v12[1], *(_QWORD *)v12[0]);
    }
  }
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventDispatcher::PerApplicationData>>::InternalRelease(&v15);
  return (unsigned int)v5;
}
