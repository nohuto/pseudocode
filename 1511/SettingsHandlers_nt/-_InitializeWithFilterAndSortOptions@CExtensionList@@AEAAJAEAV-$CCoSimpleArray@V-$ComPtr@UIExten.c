/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18021BAE0
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180219830 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180025438 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180027240 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180216F8C (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x180216FE0 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180217284 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x180217524 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18021B190 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802563C8 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 */

__int64 __fastcall CExtensionList::_InitializeWithFilterAndSortOptions(
        __int64 a1,
        __int64 *a2,
        struct ICondition *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        struct IExtensionListItem *a7)
{
  struct IExtensionListItem *v7; // r15
  unsigned __int64 v8; // rbx
  int ExtensionIdFromExtensionItem; // edi
  __int64 v13; // rax
  unsigned int v14; // esi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  void *v18; // r8
  unsigned __int64 v19; // rcx
  STRSAFE_LPWSTR v20; // rbx
  STRSAFE_LPWSTR *v21; // rdx
  unsigned __int64 i; // rsi
  __int64 v23; // rax
  STRSAFE_LPWSTR v24; // rdi
  int v25; // r8d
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
  STRSAFE_LPWSTR v43; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v45; // [rsp+48h] [rbp-38h] BYREF
  int v46; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v48; // [rsp+60h] [rbp-20h]
  __int64 v49; // [rsp+68h] [rbp-18h]
  __int64 v50; // [rsp+70h] [rbp-10h]

  v7 = a7;
  v8 = 0LL;
  pv = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( !a7 )
    goto LABEL_24;
  v13 = *(_QWORD *)a7;
  LODWORD(v42) = 0;
  v8 = 0LL;
  ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(struct IExtensionListItem *, PCWSTR *))(v13 + 24))(a7, &v42);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_24;
  v14 = 0;
  while ( v14 < (unsigned int)v42 )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
    v8 = 0LL;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(struct IExtensionListItem *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v7 + 32LL))(
                                     v7,
                                     v14,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &a7);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a7, (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        v43 = 0LL;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v17 = -1LL;
        do
          ++v17;
        while ( StringRawBuffer[v17] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         (unsigned __int64)&v43,
                                         v16,
                                         StringRawBuffer,
                                         v17,
                                         (__int64)v41,
                                         &v43);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
          v20 = v43;
        }
        else
        {
          v19 = v48;
          ExtensionIdFromExtensionItem = 0;
          v20 = v43;
          if ( v48 == v50 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                             &pv,
                                             v48 + 1,
                                             v18);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v19 = v48;
              goto LABEL_13;
            }
          }
          else
          {
LABEL_13:
            v48 = v19 + 1;
            v21 = (STRSAFE_LPWSTR *)((char *)pv + 8 * v19);
            if ( v21 )
              *v21 = v20;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v20 = 0LL;
        }
        CoTaskMemFree(v20);
        v8 = 0LL;
      }
      Windows::Internal::String::~String(&string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
    ++v14;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     (__int64)&pv,
                                     (__int64)&a7);
LABEL_24:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v23 = *a2;
    v43 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     (_QWORD *)(v23 + 8 * i),
                                     (__int64 *)&v43);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v24 = v43;
      a7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
      v8 = 0LL;
      ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(STRSAFE_LPWSTR, GUID *, struct IExtensionListItem **))(*(_QWORD *)v24 + 24LL))(
                                       v24,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &a7);
      if ( ExtensionIdFromExtensionItem >= 0
        && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition((struct IPropertyStore *)a7, a3, v25, v26)) )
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
        Windows::Internal::String::~String(&string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  }
  if ( v48 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v8++));
    while ( v8 < v48 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 && (ExtensionIdFromExtensionItem = 0, v45 = a4, v33 = *(_QWORD *)(a1 + 40), v46 = a5, v33 > 1) )
    {
      v34 = (LPVOID *)(a1 + 48);
      *(_QWORD *)(a1 + 48) = 0LL;
      ExtensionIdFromExtensionItem = ULongLongMult(v33 >> 1, 8uLL, (unsigned __int64 *)&a7);
      if ( ExtensionIdFromExtensionItem >= 0 )
        ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(v36, v35, 0LL, (SIZE_T)a7, (void **)(a1 + 48));
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
          a1 + 32,
          (__int64)&v45,
          0LL,
          *(_QWORD *)(a1 + 40));
        CoTaskMemFree(*v34);
        *v34 = 0LL;
        goto LABEL_49;
      }
    }
    else
    {
LABEL_49:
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
