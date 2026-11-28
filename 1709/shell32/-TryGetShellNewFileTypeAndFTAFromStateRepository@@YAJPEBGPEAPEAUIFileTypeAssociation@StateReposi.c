/*
 * XREFs of ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180435A68
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804335D8 (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A46F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F9224 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z @ 0x180432914 (-CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?GetDefaultProgIdForFileType@@YAJPEBGPEAPEAG@Z @ 0x180432D88 (-GetDefaultProgIdForFileType@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180432E60 (-GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository.c)
 *     ?SortProgIDListFromAssociationList@@YAJPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180434B50 (-SortProgIDListFromAssociationList@@YAJPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepository.c)
 *     ?TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAUIFileTypeAssociation@StateRepository@Internal@4@PEAPEAUIPropertySet@234@@Z @ 0x180436128 (-TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepo.c)
 */

__int64 __fastcall TryGetShellNewFileTypeAndFTAFromStateRepository(
        wchar_t *String1,
        LPVOID *a2,
        struct IInspectable **a3)
{
  unsigned int v3; // edi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned int v18; // r14d
  _QWORD *Reserved1; // r12
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  int FileTypeFromFileTypeAssociationForExtension; // eax
  __int64 v24; // rdx
  bool v26; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-29h] BYREF
  __int64 v29; // [rsp+48h] [rbp-21h] BYREF
  struct IInspectable *v30; // [rsp+50h] [rbp-19h] BYREF
  __int64 v31; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  __int64 v33; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = 0;
  pv = String1;
  *a3 = 0LL;
  *a2 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v33,
         &v31);
  v8 = v7;
  if ( v7 != -2147221164 )
  {
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1A1,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v7);
      v3 = v8;
      goto LABEL_47;
    }
    v9 = v31;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&pv);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v9 + 288LL))(
            v9,
            0LL,
            v10[1].Reserved.Reserved1,
            &v29);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 420LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_45;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 56LL))(v29, &v28);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 423LL;
      goto LABEL_8;
    }
    if ( v28 <= 1 )
    {
      if ( v28 == 1 )
      {
        v21 = v29;
        pv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v21 + 48LL))(v21, 0LL, &pv);
        v12 = v22;
        if ( v22 >= 0 )
        {
          v30 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
          FileTypeFromFileTypeAssociationForExtension = GetFileTypeFromFileTypeAssociationForExtension(
                                                          String1,
                                                          (struct Windows::Internal::StateRepository::IFileTypeAssociation *)pv,
                                                          (struct Windows::Foundation::Collections::IPropertySet **)&v30);
          v12 = FileTypeFromFileTypeAssociationForExtension;
          if ( FileTypeFromFileTypeAssociationForExtension >= 0 )
          {
            v26 = 0;
            FileTypeFromFileTypeAssociationForExtension = CheckFileTypeForShellNew(v30, &v26);
            v12 = FileTypeFromFileTypeAssociationForExtension;
            if ( FileTypeFromFileTypeAssociationForExtension >= 0 )
            {
              if ( v26 )
              {
                *a3 = v30;
                *a2 = pv;
                v30 = 0LL;
                pv = 0LL;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
              goto LABEL_42;
            }
            v24 = 470LL;
          }
          else
          {
            v24 = 467LL;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v24,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)FileTypeFromFileTypeAssociationForExtension);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1D0,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v22);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        goto LABEL_45;
      }
    }
    else
    {
      pv = 0LL;
      if ( (int)GetDefaultProgIdForFileType(String1, (unsigned __int16 **)&pv) >= 0 )
      {
        v14 = TryLookupNewFileTypeInListForProgID(pv, v29, a2, a3);
        v12 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1AF,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v14);
LABEL_28:
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_45;
        }
      }
      if ( !*a3 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v33 = 0LL;
        v15 = SortProgIDListFromAssociationList(v29, &hstringHeader);
        v12 = v15;
        if ( v15 < 0 )
        {
          v16 = (unsigned int)v15;
          v17 = 446LL;
LABEL_27:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v17,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)v16);
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&hstringHeader);
          CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&hstringHeader);
          goto LABEL_28;
        }
        v18 = 0;
        if ( v28 )
        {
          Reserved1 = hstringHeader.Reserved.Reserved1;
          while ( !*a3 )
          {
            if ( (unsigned __int64)v18 >= *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
            {
              v12 = -2147316575;
              v17 = 453LL;
              v16 = 2147650721LL;
              goto LABEL_27;
            }
            v20 = TryLookupNewFileTypeInListForProgID(Reserved1[v18], v29, a2, a3);
            v12 = v20;
            if ( v20 < 0 )
            {
              v16 = (unsigned int)v20;
              v17 = 454LL;
              goto LABEL_27;
            }
            if ( ++v18 >= v28 )
              break;
          }
        }
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&hstringHeader);
        CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&hstringHeader);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
LABEL_42:
    if ( *a3 && *a2 )
      goto LABEL_46;
    v12 = -2147023728;
LABEL_45:
    v3 = v12;
LABEL_46:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  }
LABEL_47:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
  return v3;
}
