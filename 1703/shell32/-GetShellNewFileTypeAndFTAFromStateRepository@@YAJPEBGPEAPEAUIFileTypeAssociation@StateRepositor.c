/*
 * XREFs of ?GetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180436808
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x180436B7C (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F81F4 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z @ 0x180435B04 (-CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?GetDefaultProgIdForFileType@@YAJPEBGPEAPEAG@Z @ 0x18043602C (-GetDefaultProgIdForFileType@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180436104 (-GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository.c)
 *     ?SortProgIDListFromAssociationList@@YAJPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180438400 (-SortProgIDListFromAssociationList@@YAJPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepository.c)
 *     ?TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAUIFileTypeAssociation@StateRepository@Internal@4@PEAPEAUIPropertySet@234@@Z @ 0x180439340 (-TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepo.c)
 */

__int64 __fastcall GetShellNewFileTypeAndFTAFromStateRepository(
        unsigned __int16 *a1,
        LPVOID *a2,
        struct IInspectable **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // esi
  _QWORD *Reserved1; // r15
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int FileTypeFromFileTypeAssociationForExtension; // eax
  __int64 v22; // rdx
  bool v24; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27; // [rsp+48h] [rbp-21h] BYREF
  struct IInspectable *v28; // [rsp+50h] [rbp-19h] BYREF
  __int64 v29; // [rsp+58h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-9h] BYREF
  __int64 v31; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = a1;
  *a3 = 0LL;
  *a2 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v31,
         &v29);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = v29;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&pv);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v8 + 288LL))(
            v8,
            0LL,
            v9[1].Reserved.Reserved1,
            &v27);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 402LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v10);
LABEL_44:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      goto LABEL_45;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 405LL;
      goto LABEL_7;
    }
    if ( v26 <= 1 )
    {
      if ( v26 == 1 )
      {
        v19 = v27;
        pv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v19 + 48LL))(v19, 0LL, &pv);
        v7 = v20;
        if ( v20 >= 0 )
        {
          v28 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
          FileTypeFromFileTypeAssociationForExtension = GetFileTypeFromFileTypeAssociationForExtension(
                                                          (char *)a1,
                                                          (struct Windows::Internal::StateRepository::IFileTypeAssociation *)pv,
                                                          (struct Windows::Foundation::Collections::IPropertySet **)&v28);
          v7 = FileTypeFromFileTypeAssociationForExtension;
          if ( FileTypeFromFileTypeAssociationForExtension >= 0 )
          {
            v24 = 0;
            FileTypeFromFileTypeAssociationForExtension = CheckFileTypeForShellNew(v28, &v24);
            v7 = FileTypeFromFileTypeAssociationForExtension;
            if ( FileTypeFromFileTypeAssociationForExtension >= 0 )
            {
              if ( v24 )
              {
                *a3 = v28;
                *a2 = pv;
                v28 = 0LL;
                pv = 0LL;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
              goto LABEL_41;
            }
            v22 = 452LL;
          }
          else
          {
            v22 = 449LL;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v22,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)FileTypeFromFileTypeAssociationForExtension);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x1BE,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v20);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        goto LABEL_44;
      }
    }
    else
    {
      pv = 0LL;
      if ( (int)GetDefaultProgIdForFileType(a1, (unsigned __int16 **)&pv) >= 0 )
      {
        v12 = TryLookupNewFileTypeInListForProgID(pv, v27, a2, a3);
        v7 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19D,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)v12);
LABEL_27:
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_44;
        }
      }
      if ( !*a3 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v31 = 0LL;
        v13 = SortProgIDListFromAssociationList(v27, &hstringHeader);
        v7 = v13;
        if ( v13 < 0 )
        {
          v14 = (unsigned int)v13;
          v15 = 428LL;
LABEL_26:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v15,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)v14);
          CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&hstringHeader);
          CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&hstringHeader);
          goto LABEL_27;
        }
        v16 = 0;
        if ( v26 )
        {
          Reserved1 = hstringHeader.Reserved.Reserved1;
          while ( !*a3 )
          {
            if ( (unsigned __int64)v16 >= *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
            {
              v7 = -2147316575;
              v15 = 435LL;
              v14 = 2147650721LL;
              goto LABEL_26;
            }
            v18 = TryLookupNewFileTypeInListForProgID(Reserved1[v16], v27, a2, a3);
            v7 = v18;
            if ( v18 < 0 )
            {
              v14 = (unsigned int)v18;
              v15 = 436LL;
              goto LABEL_26;
            }
            if ( ++v16 >= v26 )
              break;
          }
        }
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&hstringHeader);
        CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&hstringHeader);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
LABEL_41:
    v7 = -2147023728;
    if ( *a3 && *a2 )
      v7 = 0;
    goto LABEL_44;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x18F,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_45:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  return v7;
}
