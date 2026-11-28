/*
 * XREFs of ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z @ 0x1800545F4
 * Callers:
 *     ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z @ 0x180055050 (-ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180043294 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z @ 0x180054440 (-_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x180054ECC (-_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055EC0 (-GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180057498 (--$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800B5C34 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x1800B5C88 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x18012D510 (-SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18019BB1C (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::_ReplaceView(CAppLayout *this, struct IApplicationView *a2, struct IApplicationView *a3)
{
  int BufferItem; // eax
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64, _QWORD, _QWORD *); // rax
  int v10; // eax
  int v11; // eax
  void (__fastcall *v12)(void *, _QWORD, _QWORD *); // rax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-50h]
  unsigned int v21[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a2 )
  {
    v23 = 0LL;
    *(_QWORD *)v21 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v21);
    v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByView>(
           (char *)this + 96,
           v21,
           v14,
           &v24);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v21);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    if ( v6 >= 0 )
    {
      v7 = v24;
      goto LABEL_5;
    }
    v16 = 987LL;
LABEL_22:
    v17 = (unsigned int)v6;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\applayout\\lib\\applayout.cpp",
      (const char *)v17,
      v20);
    return (unsigned int)v6;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v16 = 981LL;
    goto LABEL_22;
  }
  CAppLayout::_RemoveView(this, a3);
  BufferItem = CAppLayout::_FindBufferItem(this, 0LL, v21);
  v6 = BufferItem;
  if ( BufferItem < 0 )
  {
    v17 = (unsigned int)BufferItem;
    v16 = 998LL;
    goto LABEL_24;
  }
  v7 = v21[0];
LABEL_5:
  v25[0] = 0LL;
  v25[1] = 0LL;
  v8 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v7);
  v9 = *(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v8 + 48LL);
  if ( (char *)v9 == (char *)CAppLayoutItem::GetRect )
    CAppLayoutItem::GetRect(v8, 0LL, v25);
  else
    v9(v8, 0LL, v25);
  v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
          (char *)this + 96,
          v7);
  v6 = v10;
  if ( v10 < 0 )
  {
    v17 = (unsigned int)v10;
    v16 = 1007LL;
    goto LABEL_24;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( a3 )
  {
    v11 = CAppLayoutItem::s_CreateInstance_View(a3, &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v22);
    v6 = v11;
    if ( v11 >= 0 )
      goto LABEL_10;
    v18 = (unsigned int)v11;
    v19 = 1014LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\applayout\\lib\\applayout.cpp",
      (const char *)v18,
      v20);
    goto LABEL_14;
  }
  v15 = CAppLayoutItem::s_CreateInstance_Buffer(&GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04, &v22);
  v6 = v15;
  if ( v15 < 0 )
  {
    v18 = (unsigned int)v15;
    v19 = 1019LL;
    goto LABEL_30;
  }
LABEL_10:
  v12 = *(void (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)v22 + 96LL);
  if ( (char *)v12 == (char *)CAppLayoutItem::SetRect )
    CAppLayoutItem::SetRect(v22, 0LL, v25);
  else
    v12(v22, 0LL, v25);
  *(_QWORD *)v21 = v22;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v21);
  v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
         (char *)this + 96,
         v21,
         v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v21);
  if ( v6 < 0 )
  {
    v18 = (unsigned int)v6;
    v19 = 1027LL;
    goto LABEL_30;
  }
  v6 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v6;
}
