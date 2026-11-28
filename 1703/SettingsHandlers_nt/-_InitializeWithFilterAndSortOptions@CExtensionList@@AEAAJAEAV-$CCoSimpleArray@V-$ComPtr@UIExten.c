/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180232578
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x18022D1D0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18005C09C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18006A178 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006CAF4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180229898 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x1802298D4 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180229C2C (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x180229EB0 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18022C144 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1802312E0 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        __int64 a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        ...)
{
  struct IPropertyStore *v6; // r15
  unsigned __int64 v7; // rbx
  int ExtensionIdFromExtensionItem; // edi
  struct IPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v13; // esi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  void *v17; // r8
  unsigned __int64 v18; // rcx
  struct IPropertyStore *v19; // rbx
  struct IPropertyStore **v20; // rdx
  unsigned __int64 i; // rsi
  __int64 v22; // rax
  struct IExtensionListItem *v23; // rbx
  int v24; // eax
  __int64 v25; // r8
  struct IQueryContinue *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rdx
  void *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r15
  _QWORD *v32; // rcx
  unsigned __int64 v33; // rcx
  LPVOID *v34; // rsi
  __int64 v35; // rdx
  void *v36; // rcx
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rbx
  __int64 v39; // r8
  void **v41; // [rsp+20h] [rbp-60h]
  PCWSTR v42; // [rsp+30h] [rbp-50h] BYREF
  struct IExtensionListItem *v43; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v45; // [rsp+48h] [rbp-38h] BYREF
  int v46; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v48; // [rsp+60h] [rbp-20h]
  __int64 v49; // [rsp+68h] [rbp-18h]
  __int64 v50; // [rsp+70h] [rbp-10h]
  struct IPropertyStore *v52; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v52 = va_arg(va1, struct IPropertyStore *);
  v6 = v52;
  v7 = 0LL;
  pv = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( !v52 )
    goto LABEL_24;
  lpVtbl = v52->lpVtbl;
  LODWORD(v42) = 0;
  ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))lpVtbl->GetCount)(
                                   v52,
                                   &v42);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_24;
  v13 = 0;
  while ( v13 < (unsigned int)v42 )
  {
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IExtensionListItem **))v6->lpVtbl->GetAt)(
                                     v6,
                                     v13,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &v43);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v43, (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((struct IPropertyStore **)va);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v16 = -1LL;
        do
          ++v16;
        while ( StringRawBuffer[v16] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         (unsigned __int64)va,
                                         v15,
                                         StringRawBuffer,
                                         v16,
                                         (__int64)v41,
                                         (STRSAFE_LPWSTR *)va);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v18 = v48;
          ExtensionIdFromExtensionItem = 0;
          v19 = v52;
          if ( v48 == v50 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                             &pv,
                                             v48 + 1,
                                             v17);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v18 = v48;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v48 = v18 + 1;
            v20 = (struct IPropertyStore **)((char *)pv + 8 * v18);
            if ( v20 )
              *v20 = v19;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v19 = 0LL;
          v52 = v19;
          v7 = 0LL;
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)va);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    ++v13;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     (__int64)&pv,
                                     (__int64)va);
LABEL_24:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v22 = *a2;
    v43 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (_QWORD *)(v22 + 8 * i),
                                     (__int64 *)&v43);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v52 = 0LL;
      v23 = v43;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      v24 = (*(__int64 (__fastcall **)(struct IExtensionListItem *, GUID *, struct IPropertyStore **))(*(_QWORD *)v23 + 24LL))(
              v23,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              (struct IPropertyStore **)va);
      v7 = 0LL;
      ExtensionIdFromExtensionItem = v24;
      if ( v24 >= 0 && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v52, a3, v25, v26)) )
      {
        v27 = *a2;
        string = 0LL;
        ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                         *(struct IExtensionListItem **)(v27 + 8 * i),
                                         (struct Windows::Internal::String *)&string);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v42 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                      (__int64 *)&pv,
                      v28,
                      (__int64 *)&v42,
                      &v45) < 0 )
          {
            v30 = *(_QWORD *)(a1 + 40);
            ExtensionIdFromExtensionItem = 0;
            v31 = *a2;
            if ( v30 != *(_QWORD *)(a1 + 56)
              || (ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                                   (_QWORD *)(a1 + 32),
                                                   v30 + 1,
                                                   v29),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v32 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40))++);
              if ( v32 )
              {
                *v32 = *(_QWORD *)(v31 + 8 * i);
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v32);
              }
            }
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  }
  if ( v48 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v7++));
    while ( v7 < v48 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 && (ExtensionIdFromExtensionItem = 0, v45 = a4, v33 = *(_QWORD *)(a1 + 40), v46 = a5, v33 > 1) )
    {
      v34 = (LPVOID *)(a1 + 48);
      *(_QWORD *)(a1 + 48) = 0LL;
      ExtensionIdFromExtensionItem = ULongLongMult(v33 >> 1, 8uLL, (unsigned __int64 *)va);
      if ( ExtensionIdFromExtensionItem >= 0 )
        ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(v36, v35, 0LL, (SIZE_T)v52, (void **)(a1 + 48));
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
          a1 + 32,
          (__int64)&v45,
          0LL,
          *(_QWORD *)(a1 + 40));
        CoTaskMemFree(*v34);
        *v34 = 0LL;
        goto LABEL_50;
      }
    }
    else
    {
LABEL_50:
      while ( 1 )
      {
        v37 = *(_QWORD *)(a1 + 40);
        if ( v37 <= a6 )
          break;
        v38 = v37 - 1;
        if ( v38 >= *(_QWORD *)(a1 + 40) )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 32) + 8 * v38));
        v39 = *(_QWORD *)(a1 + 40);
        if ( v38 != v39 - 1 )
          memmove_0(
            (void *)(*(_QWORD *)(a1 + 32) + 8 * v38),
            (const void *)(*(_QWORD *)(a1 + 32) + 8 * v38 + 8),
            8 * (v39 - v38) - 8);
        --*(_QWORD *)(a1 + 40);
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
