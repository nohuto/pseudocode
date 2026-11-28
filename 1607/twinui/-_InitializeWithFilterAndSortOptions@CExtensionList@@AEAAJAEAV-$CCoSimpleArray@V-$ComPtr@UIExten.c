/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180589340
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180587B00 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x180031258 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800E4B28 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180483074 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180484A44 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$BinarySearchEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleFixedArray@PEAGV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEBAJAEBVPWSTRCompare@CExtensionList@@AEBQEAGPEA_K@Z @ 0x180585E04 (--$BinarySearchEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleFixedArray@PEAGV-$CSimpleArrayStandar.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x1805860AC (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18058634C (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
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
  struct IPropertyStore *v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  int ExtensionIdFromExtensionItem; // ebx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  void *v17; // r8
  unsigned __int64 v18; // rcx
  struct IPropertyStore **v19; // rdx
  struct IPropertyStore *v20; // rax
  unsigned __int64 v21; // rsi
  __int64 v22; // rax
  struct IExtensionListItem *v23; // rbx
  __int64 v24; // r8
  struct IQueryContinue *v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  void *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r15
  __int64 *v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  LPVOID *v34; // rsi
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rbx
  __int64 v37; // r8
  void **v39; // [rsp+20h] [rbp-60h]
  PCWSTR v40; // [rsp+30h] [rbp-50h] BYREF
  struct IExtensionListItem *v41; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v43; // [rsp+48h] [rbp-38h] BYREF
  int v44; // [rsp+50h] [rbp-30h]
  __int64 v45; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v46; // [rsp+60h] [rbp-20h]
  __int64 v47; // [rsp+68h] [rbp-18h]
  __int64 v48; // [rsp+70h] [rbp-10h]
  struct IPropertyStore *v50; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v50 = va_arg(va1, struct IPropertyStore *);
  v6 = v50;
  v7 = 0LL;
  v45 = 0LL;
  v8 = a4;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  if ( !v50 )
    goto LABEL_22;
  lpVtbl = v50->lpVtbl;
  LODWORD(v40) = 0;
  ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, PCWSTR *))lpVtbl->GetCount)(
                                   v50,
                                   &v40);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_22;
  while ( (unsigned int)v7 < (unsigned int)v40 )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v41);
    ExtensionIdFromExtensionItem = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, GUID *, struct IExtensionListItem **))v6->lpVtbl->GetAt)(
                                     v6,
                                     (unsigned int)v7,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &v41);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(v41, (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)va);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v16 = -1LL;
        do
          ++v16;
        while ( StringRawBuffer[v16] );
        ExtensionIdFromExtensionItem = _AllocStringWorker<CTCoAllocPolicy>(
                                         (__int64)va,
                                         v15,
                                         StringRawBuffer,
                                         v16,
                                         (__int64)v39,
                                         (unsigned __int16 **)va);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v18 = v46;
          ExtensionIdFromExtensionItem = 0;
          if ( v46 == v48 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                                             (__int64)&v45,
                                             v46 + 1,
                                             v17);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v18 = v46;
              goto LABEL_12;
            }
          }
          else
          {
LABEL_12:
            v46 = v18 + 1;
            v19 = (struct IPropertyStore **)(v45 - 8 + 8 * (v18 + 1));
            if ( v19 )
              *v19 = v50;
          }
          v20 = v50;
          if ( ExtensionIdFromExtensionItem >= 0 )
            v20 = 0LL;
          v50 = v20;
        }
        CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)va);
      }
      Windows::Internal::String::~String(&string);
    }
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)&v41);
    LODWORD(v7) = v7 + 1;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  v8 = a4;
  v7 = 0LL;
  if ( ExtensionIdFromExtensionItem >= 0 )
    ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                     (__int64)&v45,
                                     (__int64)va);
LABEL_22:
  v21 = 0LL;
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    do
    {
      if ( v21 >= a2[1] )
        break;
      v22 = *a2;
      v41 = 0LL;
      ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                       (_QWORD *)(v22 + 8 * v21),
                                       (__int64 *)&v41);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        v23 = v41;
        v50 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
        ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(struct IExtensionListItem *, GUID *, struct IPropertyStore **))(*(_QWORD *)v23 + 24LL))(
                                         v23,
                                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                         (struct IPropertyStore **)va);
        if ( ExtensionIdFromExtensionItem >= 0
          && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v50, a3, v24, v25)) )
        {
          v26 = *a2;
          string = 0LL;
          ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                           *(struct IExtensionListItem **)(v26 + 8 * v21),
                                           (struct Windows::Internal::String *)&string);
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            v40 = WindowsGetStringRawBuffer(string, 0LL);
            if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayStandardCompareHelper<unsigned short *>>::BinarySearchEx<CExtensionList::PWSTRCompare>(
                        &v45,
                        v27,
                        (__int64 *)&v40,
                        &v43) < 0 )
            {
              v29 = *(_QWORD *)(a1 + 40);
              ExtensionIdFromExtensionItem = 0;
              v30 = *a2;
              if ( v29 == *(_QWORD *)(a1 + 56)
                && (ExtensionIdFromExtensionItem = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                     a1 + 32,
                                                     v29 + 1,
                                                     v28),
                    ExtensionIdFromExtensionItem < 0) )
              {
                v7 = 0LL;
              }
              else
              {
                ++*(_QWORD *)(a1 + 40);
                v7 = 0LL;
                v31 = (__int64 *)(*(_QWORD *)(a1 + 32) + 8 * (*(_QWORD *)(a1 + 40) - 1LL));
                if ( v31 )
                {
                  *v31 = *(_QWORD *)(v30 + 8 * v21);
                  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v31);
                }
              }
            }
          }
          Windows::Internal::String::~String(&string);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
      ++v21;
    }
    while ( ExtensionIdFromExtensionItem >= 0 );
    v8 = a4;
  }
  if ( v46 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v45 + 8 * v7++));
    while ( v7 < v46 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 )
    {
      v32 = *(_QWORD *)(a1 + 40);
      ExtensionIdFromExtensionItem = 0;
      v43 = v8;
      v44 = a5;
      if ( v32 > 1 )
      {
        v33 = v32 >> 1;
        v34 = (LPVOID *)(a1 + 48);
        *(_QWORD *)(a1 + 48) = 0LL;
        if ( is_mul_ok(v33, 8uLL) )
        {
          ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                           (IMalloc *)v33,
                                           (v33 * (unsigned __int128)8uLL) >> 64,
                                           0LL,
                                           8 * v33,
                                           (void **)(a1 + 48));
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
              a1 + 32,
              (__int64)&v43,
              0LL,
              *(_QWORD *)(a1 + 40));
            CoTaskMemFree(*v34);
            *v34 = 0LL;
          }
        }
        else
        {
          ExtensionIdFromExtensionItem = -2147024362;
        }
      }
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v35 = *(_QWORD *)(a1 + 40);
        if ( v35 <= a6 )
          break;
        v36 = v35 - 1;
        if ( !v35 )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 32) + 8 * v36));
        v37 = *(_QWORD *)(a1 + 40);
        if ( v36 != v37 - 1 )
          memmove(
            (void *)(*(_QWORD *)(a1 + 32) + 8 * v36),
            (const void *)(*(_QWORD *)(a1 + 32) + 8 * v36 + 8),
            8 * (v37 - v36) - 8);
        --*(_QWORD *)(a1 + 40);
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v45);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
