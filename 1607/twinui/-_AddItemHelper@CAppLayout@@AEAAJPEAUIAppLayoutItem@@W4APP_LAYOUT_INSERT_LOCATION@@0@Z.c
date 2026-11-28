/*
 * XREFs of ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x18012C718
 * Callers:
 *     ?AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z @ 0x180054F90 (-AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z.c)
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x18012C88C (-_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationVie.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x1800B5C88 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByItem@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1805AEBA0 (--$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 */

__int64 __fastcall CAppLayout::_AddItemHelper(_QWORD *a1, _QWORD *a2, int a3, __int64 a4)
{
  int v7; // ebx
  void *v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rdx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r8
  _QWORD *v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h] BYREF
  __int128 v20; // [rsp+48h] [rbp-18h] BYREF

  v7 = -2147024809;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v18 = a2;
LABEL_4:
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      v9 = a1[13];
      v7 = 0;
      if ( v9 != a1[15]
        || (v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                   (__int64)(a1 + 12),
                   v9 + 1,
                   v8),
            v7 >= 0) )
      {
        v10 = (__int64 *)(a1[12] + 8 * a1[13]++);
        if ( v10 )
        {
          *v10 = 0LL;
          if ( v10 != (__int64 *)&v18 )
          {
            v18 = 0LL;
            *v10 = (__int64)a2;
          }
        }
      }
      goto LABEL_9;
    }
    if ( (unsigned int)(a3 - 2) <= 1 )
    {
      *(_QWORD *)&v20 = 0LL;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)&v18, a4);
      v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByItem>(
             a1 + 12,
             &v18,
             v17,
             &v19);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v15 = v19;
      if ( a3 != 3 )
        v15 = v19 + 1;
    }
    else
    {
      if ( a3 != 4 )
        return (unsigned int)v7;
      v13 = *a2;
      v19 = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD, __int128 *))(v13 + 48))(a2, 0LL, &v19);
      v14 = a1[13];
      v15 = 0LL;
      if ( !v14 )
      {
LABEL_18:
        v18 = a2;
        goto LABEL_4;
      }
      while ( 1 )
      {
        v16 = a1[12];
        v20 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v16 + 8 * v15) + 48LL))(
          *(_QWORD *)(v16 + 8 * v15),
          0LL,
          &v20);
        if ( SDWORD2(v19) <= (int)v20 )
          break;
        if ( ++v15 >= v14 )
          goto LABEL_18;
      }
    }
    v18 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
    v12 = v15;
  }
  else
  {
    v18 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
    v12 = 0LL;
  }
  v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
         a1 + 12,
         &v18,
         v12);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v7;
}
