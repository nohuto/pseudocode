/*
 * XREFs of ?EnumerateOwnershipTree@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAKPEAPEAPEAUHWND__@@@Z @ 0x180297320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?s_ClassicWindowFromClassicWindowExternal@CClassicWindowManager@@CA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindowExternal@@@Z @ 0x1800ECEC4 (-s_ClassicWindowFromClassicWindowExternal@CClassicWindowManager@@CA-AV-$ComPtr@UIClassicWindow@@.c)
 *     ?GetRootOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindow@@@Z @ 0x1800F1364 (-GetRootOwner@CClassicWindowManager@@AEAA-AV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClass.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAXXZ @ 0x18018CAB8 (-RemoveAll@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CSimpleA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@Z @ 0x180296AA0 (--$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CClassicWindowManager::EnumerateOwnershipTree(
        CClassicWindowManager *this,
        __int64 (__fastcall ***a2)(__int64 a1, const GUID *a2, __int64 *a3),
        unsigned int *a3,
        HWND **a4)
{
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rbx
  __int64 v10; // rsi
  void *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 *v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // ebx
  HWND *v18; // [rsp+20h] [rbp-69h] BYREF
  __int64 v19; // [rsp+28h] [rbp-61h]
  __int64 v20; // [rsp+30h] [rbp-59h]
  __int64 v21; // [rsp+38h] [rbp-51h]
  char *v22; // [rsp+40h] [rbp-49h] BYREF
  __int64 *v23[2]; // [rsp+48h] [rbp-41h] BYREF
  __int128 v24; // [rsp+58h] [rbp-31h]
  char **v25; // [rsp+68h] [rbp-21h]
  __int64 v26; // [rsp+70h] [rbp-19h]
  char **v27; // [rsp+78h] [rbp-11h]
  char **v28; // [rsp+80h] [rbp-9h]
  __int128 v29; // [rsp+90h] [rbp+7h] BYREF
  char **v30; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  __int64 *v32; // [rsp+F0h] [rbp+67h] BYREF
  __int64 *v33; // [rsp+100h] [rbp+77h] BYREF
  __int64 *v34; // [rsp+108h] [rbp+7Fh] BYREF

  v26 = -2LL;
  *a3 = 0;
  *a4 = 0LL;
  CClassicWindowManager::s_ClassicWindowFromClassicWindowExternal((__int64 *)&v33, a2);
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v7 = v33;
  CClassicWindowManager::GetRootOwner(v8, &v32, (__int64)v33);
  v9 = v32;
  if ( v32 != v7 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64 *))(*v32 + 24))(v32);
    v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
            (__int64)&v18,
            v19 + 1,
            v11);
    if ( v12 >= 0 )
    {
      v13 = v19++;
      v14 = (__int64 *)&v18[v13];
      if ( v14 )
        *v14 = v10;
    }
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x889,
        (__int64)"shell\\twinui\\appmanager\\lib\\classicwndmgr.cpp",
        (const char *)(unsigned int)v12);
  }
  v27 = &v22;
  v22 = (char *)this - 104;
  v23[0] = v7;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v23);
  v23[1] = (__int64 *)&v18;
  v28 = &v22;
  v34 = v9;
  *(_QWORD *)&v24 = (char *)this - 104;
  *((_QWORD *)&v24 + 1) = &v34;
  v25 = &v22;
  v29 = v24;
  v30 = &v22;
  CClassicWindowManager::ForEachWindow<_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_>((__int64)this - 104, (__int64)&v29);
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(v23);
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v15 = v19;
  if ( v19 )
  {
    *a4 = v18;
    v18 = 0LL;
    v19 = 0LL;
    v21 = 0LL;
    *a3 = v15;
  }
  v16 = *a4 == 0LL ? 0x80070490 : 0;
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v32);
  CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::RemoveAll((__int64)&v18);
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v33);
  return v16;
}
