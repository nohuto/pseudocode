/*
 * XREFs of ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180432E60
 * Callers:
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180435A68 (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 *     ?TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAUIFileTypeAssociation@StateRepository@Internal@4@PEAPEAUIPropertySet@234@@Z @ 0x180436128 (-TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E7188 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803B3998 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x180433228 (-GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windo.c)
 *     ?LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18043426C (-LookupStringFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall GetFileTypeFromFileTypeAssociationForExtension(
        wchar_t *String1,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  wchar_t *v3; // rbx
  unsigned int v4; // esi
  int FileTypesFromFileTypeAssociation; // eax
  unsigned int v8; // edi
  char v9; // r14
  int v10; // eax
  unsigned int v11; // eax
  char v12; // r12
  __int64 v13; // r14
  struct IInspectable *v14; // rbx
  int v15; // eax
  const wchar_t *v16; // rax
  unsigned int v17; // ebx
  void *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // ebx
  void *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  const wchar_t *StringRawBuffer; // rax
  __int64 v25; // rax
  PCWSTR v26; // rax
  const wchar_t *v27; // rdx
  struct IInspectable *v29; // [rsp+48h] [rbp-21h] BYREF
  wchar_t *String1a; // [rsp+50h] [rbp-19h]
  HSTRING string; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-1h] BYREF
  struct IInspectable *v34; // [rsp+70h] [rbp+7h] BYREF
  __int64 v35; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = String1;
  String1a = String1;
  v4 = 0;
  *a3 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  FileTypesFromFileTypeAssociation = GetFileTypesFromFileTypeAssociation(a2, &v34);
  v8 = FileTypesFromFileTypeAssociation;
  if ( FileTypesFromFileTypeAssociation >= 0 )
  {
    v35 = 0LL;
    v9 = 0;
    if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v34, &v35) < 0 )
    {
      v9 = 1;
      WindowsDeleteString(0LL);
      string = 0LL;
      v22 = LookupStringFromPropertySet(v34, L"#text", &string);
      v8 = v22;
      if ( v22 < 0 )
      {
        v23 = 291LL;
        goto LABEL_31;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( !_wcsicmp(v3, StringRawBuffer) )
      {
        v22 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v34->lpVtbl->QueryInterface)(
                v34,
                &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                a3);
        v8 = v22;
        if ( v22 < 0 )
        {
          v23 = 297LL;
          goto LABEL_31;
        }
      }
      WindowsDeleteString(string);
    }
    else
    {
      pv = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v35 + 304LL))(v35, &v32, &pv);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x104,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v10);
LABEL_21:
        v21 = pv;
        pv = 0LL;
        CoTaskMemFree(v21);
LABEL_37:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
        goto LABEL_38;
      }
      v11 = v32;
      v12 = 0;
      if ( v32 )
      {
        v13 = 0LL;
        while ( 1 )
        {
          if ( v12 )
          {
LABEL_13:
            v9 = 0;
            goto LABEL_14;
          }
          string = 0LL;
          v29 = *(struct IInspectable **)((char *)pv + v13);
          v14 = v29;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
          WindowsDeleteString(string);
          string = 0LL;
          v15 = LookupStringFromPropertySet(v14, L"#text", &string);
          v8 = v15;
          if ( v15 < 0 )
            break;
          v16 = WindowsGetStringRawBuffer(string, 0LL);
          if ( !_wcsicmp(String1a, v16) )
          {
            v12 = 1;
            v15 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v14->lpVtbl->QueryInterface)(
                    v14,
                    &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                    a3);
            v8 = v15;
            if ( v15 < 0 )
            {
              v19 = 282LL;
              goto LABEL_19;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          WindowsDeleteString(string);
          v11 = v32;
          ++v4;
          v13 += 8LL;
          if ( v4 >= v32 )
            goto LABEL_13;
        }
        v19 = 276LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v19,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        WindowsDeleteString(string);
        v20 = 0;
        for ( string = 0LL; v20 < v32; ++v20 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v20) + 16LL))(*((_QWORD *)pv + v20));
        goto LABEL_21;
      }
LABEL_14:
      v17 = 0;
      if ( v11 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v17) + 16LL))(*((_QWORD *)pv + v17));
          ++v17;
        }
        while ( v17 < v32 );
      }
      v18 = pv;
      pv = 0LL;
      CoTaskMemFree(v18);
      v3 = String1a;
    }
    if ( *a3 )
    {
      v8 = 0;
      goto LABEL_37;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    v25 = *(_QWORD *)a2;
    string = 0LL;
    v22 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, HSTRING *))(v25 + 192))(
            a2,
            &string);
    v8 = v22;
    if ( v22 >= 0 )
    {
      v26 = WindowsGetStringRawBuffer(string, 0LL);
      v27 = L"true";
      v8 = -2147023728;
      if ( !v9 )
        v27 = L"false";
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x134,
        (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x80070490LL,
        (__int64)"ext: %ls, progId: %ls, singleCase: %ls",
        (const char *)v3,
        v26,
        v27);
      goto LABEL_35;
    }
    v23 = 307LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v23,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v22);
LABEL_35:
    WindowsDeleteString(string);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xFC,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)FileTypesFromFileTypeAssociation);
LABEL_38:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
  return v8;
}
