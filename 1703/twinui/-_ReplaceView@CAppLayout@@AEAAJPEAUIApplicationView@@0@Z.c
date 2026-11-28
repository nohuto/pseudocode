/*
 * XREFs of ?_ReplaceView@CAppLayout@@AEAAJPEAUIApplicationView@@0@Z @ 0x1804E5958
 * Callers:
 *     ?ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z @ 0x1804E4CD0 (-ReplaceView@CAppLayout@@UEAAJPEAUIApplicationView@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800357DC (-s_CreateInstance_Buffer@CAppLayoutItem@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z @ 0x18003BDB0 (--$_InsertAt@$$QEAV-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppLay.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180249EF8 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E3550 (--$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 *     ?_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804E5648 (-_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z @ 0x1804E58EC (-_RemoveView@CAppLayout@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E6438 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAppLayout::_ReplaceView(CAppLayout *this, IAppLayoutItem *pOldView, IApplicationView *pNewView)
{
  int v5; // ebx
  HRESULT BufferItem; // edi
  unsigned int v7; // edx
  unsigned __int64 ptr_low; // rdi
  ICallingProcessInfo *v9; // r8
  CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *p_rgItems; // r14
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rax
  HRESULT v13; // eax
  unsigned int v14; // esi
  int Instance_View; // eax
  HRESULT v16; // r9d
  unsigned int v17; // edx
  int Instance_Buffer; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> iBuffer; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> spItem; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v21; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 iReplace; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect rcOld; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  if ( pOldView )
  {
    v21.ptr_ = 0LL;
    iBuffer.ptr_ = pOldView;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&iBuffer);
    BufferItem = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByView>(
                   &this->_rgItems,
                   (const AppLayoutHelpers::CAppLayoutItemFinderByView *)&iBuffer,
                   v9,
                   &iReplace);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iBuffer);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    if ( BufferItem < 0 )
    {
      v7 = 987;
      goto LABEL_9;
    }
    ptr_low = iReplace;
LABEL_11:
    *(_QWORD *)&rcOld.left = 0LL;
    p_rgItems = &this->_rgItems;
    parray = this->_rgItems._parray;
    *(_QWORD *)&rcOld.right = 0LL;
    parray[ptr_low].ptr_->GetRect(parray[ptr_low].ptr_, ALRT_LAYOUT, &rcOld);
    v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
            &this->_rgItems,
            ptr_low);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3EFu,
        "shell\\twinui\\applayout\\lib\\applayout.cpp",
        v13);
      return v14;
    }
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    if ( pNewView )
    {
      Instance_View = CAppLayoutItem::s_CreateInstance_View(
                        pNewView,
                        &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                        (void **)&spItem.ptr_);
      v5 = Instance_View;
      if ( Instance_View < 0 )
      {
        v16 = Instance_View;
        v17 = 1014;
        goto LABEL_20;
      }
    }
    else
    {
      Instance_Buffer = CAppLayoutItem::s_CreateInstance_Buffer(
                          &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                          (void **)&spItem.ptr_);
      v5 = Instance_Buffer;
      if ( Instance_Buffer < 0 )
      {
        v16 = Instance_Buffer;
        v17 = 1019;
        goto LABEL_20;
      }
    }
    spItem.ptr_->SetRect(spItem.ptr_, ALRT_LAYOUT, &rcOld);
    iBuffer.ptr_ = spItem.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&iBuffer);
    v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
           p_rgItems,
           &iBuffer,
           (Microsoft::WRL::ComPtr<IAppLayoutItem> *)ptr_low);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iBuffer);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_22;
    }
    v16 = v5;
    v17 = 1027;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v17, "shell\\twinui\\applayout\\lib\\applayout.cpp", v16);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    return (unsigned int)v5;
  }
  if ( pNewView )
  {
    CAppLayout::_RemoveView(this, pNewView);
    BufferItem = CAppLayout::_FindBufferItem(this, 0LL, (unsigned int *)&iBuffer);
    if ( BufferItem < 0 )
    {
      v7 = 998;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\applayout\\lib\\applayout.cpp",
        BufferItem);
      return (unsigned int)BufferItem;
    }
    ptr_low = LODWORD(iBuffer.ptr_);
    goto LABEL_11;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(retaddr, 0x3D5u, "shell\\twinui\\applayout\\lib\\applayout.cpp", -2147024809);
  return (unsigned int)v5;
}
