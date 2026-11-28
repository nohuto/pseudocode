/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1804BBE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180185C6C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectA.c)
 *     ??$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1804B9A88 (--$Make@VCExtensionList@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1804BC668 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1804BE77C (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        CExtensionList *this,
        ICondition *pcFilter,
        SORTCOLUMN *rgSortColumns,
        unsigned int nSortColumns,
        unsigned int nMaxCount,
        IObjectArray *pExcludedItems,
        IExtensionList **ppList)
{
  void **v11; // rsi
  IExtensionList **v12; // rbx
  int CanCastTo; // edi
  CExtensionList **v14; // r14
  const _GUID *v15; // rcx
  const _GUID *v16; // rcx
  const _GUID *v17; // rdx
  bool *v18; // r9
  const _GUID *v19; // rcx
  const _GUID *v20; // rcx
  bool *v21; // r9

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_GetFilteredAndSortedExtensionList_Start);
  v11 = (void **)ppList;
  *ppList = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList>((Microsoft::WRL::ComPtr<CExtensionList> *)&ppList);
  v12 = ppList;
  if ( !ppList )
  {
    CanCastTo = -2147024882;
    goto LABEL_21;
  }
  CanCastTo = CExtensionList::_InitializeWithFilterAndSortOptions(
                (CExtensionList *)ppList,
                &this->_rgItems,
                pcFilter,
                rgSortColumns,
                nSortColumns,
                nMaxCount,
                pExcludedItems);
  if ( CanCastTo < 0 )
    goto LABEL_21;
  v14 = (CExtensionList **)(v12 + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v12 + 8);
  v12[8] = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v14 = this;
    this->AddRef(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (this = (CExtensionList *)((char *)this + 8), InlineIsEqualGUID(
                                                         v16,
                                                         &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v14 = this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,1,0>,
                    v17,
                    (void **)v12 + 8,
                    v18);
      if ( CanCastTo < 0 )
        goto LABEL_13;
    }
    (*v14)->AddRef(*v14);
  }
LABEL_13:
  if ( CanCastTo < 0 )
    goto LABEL_21;
  *v11 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v11 = v12;
    ((void (__fastcall *)(IExtensionList **))(*v12)[1].__vftable)(v12);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v19, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (++v12, InlineIsEqualGUID(v20, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      *v11 = v12;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0> *)v12
                  + 1,
                    &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                    v11,
                    v21);
      if ( CanCastTo < 0 )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v11 + 8LL))(*v11);
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_GetFilteredAndSortedExtensionList_Stop);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((Microsoft::WRL::ComPtr<CExtensionList> *)&ppList);
  return (unsigned int)CanCastTo;
}
