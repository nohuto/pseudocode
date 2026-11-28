/*
 * XREFs of ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180436104
 * Callers:
 *     ?GetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180436808 (-GetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAUIFileTypeAssociation@StateRepository@Internal@4@PEAPEAUIPropertySet@234@@Z @ 0x180439340 (-TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E8DB8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x180436450 (-GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windo.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180437B1C (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall GetFileTypeFromFileTypeAssociationForExtension(
        char *a1,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  __int64 v4; // r15
  int FileTypesFromFileTypeAssociation; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // eax
  char v11; // r12
  unsigned int v12; // r14d
  struct IInspectable *v13; // rbx
  int v14; // eax
  signed __int64 v15; // rax
  char *v16; // rcx
  int v17; // r8d
  int v18; // edx
  unsigned int v19; // ebx
  void *v20; // rcx
  __int64 v21; // rdx
  unsigned int i; // ebx
  void *v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  signed __int64 v26; // rax
  int v27; // edx
  int v28; // ecx
  struct IInspectable *v30; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IInspectable *v34; // [rsp+40h] [rbp-20h] BYREF
  __int64 v35; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v4 = 0LL;
  *a3 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  FileTypesFromFileTypeAssociation = GetFileTypesFromFileTypeAssociation(a2, &v34);
  v8 = FileTypesFromFileTypeAssociation;
  if ( FileTypesFromFileTypeAssociation >= 0 )
  {
    v35 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v34, &v35) >= 0 )
    {
      pv = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v35 + 304LL))(v35, &v32, &pv);
      v8 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x103,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v9);
LABEL_22:
        v23 = pv;
        pv = 0LL;
        CoTaskMemFree(v23);
        goto LABEL_36;
      }
      v10 = v32;
      v11 = 0;
      v12 = 0;
      if ( v32 )
      {
        while ( 1 )
        {
          if ( v11 )
            goto LABEL_15;
          string = 0LL;
          v30 = *(struct IInspectable **)((char *)pv + v4);
          v13 = v30;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v30);
          WindowsDeleteString(string);
          string = 0LL;
          v14 = LookupStringFromPropertySet(v13, L"#text", &string);
          v8 = v14;
          if ( v14 < 0 )
            break;
          v15 = (char *)WindowsGetStringRawBuffer(string, 0LL) - a1;
          v16 = a1;
          do
          {
            v17 = *(unsigned __int16 *)&v16[v15];
            v18 = *(unsigned __int16 *)v16 - v17;
            if ( v18 )
              break;
            v16 += 2;
          }
          while ( v17 );
          if ( !v18 )
          {
            v11 = 1;
            v14 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v13->lpVtbl->QueryInterface)(
                    v13,
                    &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                    a3);
            v8 = v14;
            if ( v14 < 0 )
            {
              v21 = 281LL;
              goto LABEL_20;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
          WindowsDeleteString(string);
          v10 = v32;
          ++v12;
          v4 += 8LL;
          if ( v12 >= v32 )
            goto LABEL_15;
        }
        v21 = 275LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v21,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        WindowsDeleteString(string);
        for ( i = 0; i < v32; ++i )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + i) + 16LL))(*((_QWORD *)pv + i));
        goto LABEL_22;
      }
LABEL_15:
      v19 = 0;
      if ( v10 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v19) + 16LL))(*((_QWORD *)pv + v19));
          ++v19;
        }
        while ( v19 < v32 );
      }
      v20 = pv;
      pv = 0LL;
      CoTaskMemFree(v20);
      goto LABEL_35;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v24 = LookupStringFromPropertySet(v34, L"#text", &string);
    v8 = v24;
    if ( v24 >= 0 )
    {
      v26 = (char *)WindowsGetStringRawBuffer(string, 0LL) - a1;
      do
      {
        v27 = *(unsigned __int16 *)&a1[v26];
        v28 = *(unsigned __int16 *)a1 - v27;
        if ( v28 )
          break;
        a1 += 2;
      }
      while ( v27 );
      if ( v28 )
      {
        v8 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x125,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x80070490LL);
LABEL_33:
        WindowsDeleteString(string);
LABEL_36:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
        goto LABEL_37;
      }
      v24 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v34->lpVtbl->QueryInterface)(
              v34,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              a3);
      v8 = v24;
      if ( v24 >= 0 )
      {
        WindowsDeleteString(string);
LABEL_35:
        v8 = 0;
        goto LABEL_36;
      }
      v25 = 295LL;
    }
    else
    {
      v25 = 291LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v25,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xFC,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)FileTypesFromFileTypeAssociation);
LABEL_37:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  return v8;
}
