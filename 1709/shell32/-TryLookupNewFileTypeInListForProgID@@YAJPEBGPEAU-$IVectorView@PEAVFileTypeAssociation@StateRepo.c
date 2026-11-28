/*
 * XREFs of ?TryLookupNewFileTypeInListForProgID@@YAJPEBGPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAUIFileTypeAssociation@StateRepository@Internal@4@PEAPEAUIPropertySet@234@@Z @ 0x180436128
 * Callers:
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180435A68 (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z @ 0x180432914 (-CheckFileTypeForShellNew@@YAJPEAUIInspectable@@PEA_N@Z.c)
 *     ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180432E60 (-GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository.c)
 */

__int64 __fastcall TryLookupNewFileTypeInListForProgID(
        char *a1,
        __int64 a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation **a3,
        struct IInspectable **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v11; // edi
  int v12; // eax
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v13; // rbx
  int v14; // eax
  char *v15; // rax
  char *v16; // rcx
  int v17; // r8d
  int v18; // edx
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v19; // rbx
  int FileTypeFromFileTypeAssociationForExtension; // eax
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v21; // rbx
  wchar_t *StringRawBuffer; // rax
  HSTRING v23; // rcx
  __int64 v24; // rdx
  bool v25; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v26; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v27; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  struct IInspectable *v29; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v30; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a4 = 0LL;
  *a3 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v30);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x14F,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v11 = 0;
  if ( v30 )
  {
    while ( 1 )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation **))(*(_QWORD *)a2 + 48LL))(
              a2,
              v11,
              &v26);
      v9 = v12;
      if ( v12 < 0 )
        break;
      v13 = v26;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v14 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, HSTRING *))(*(_QWORD *)v13 + 192LL))(
              v13,
              &string);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x158,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_24;
      }
      v15 = (char *)((char *)WindowsGetStringRawBuffer(string, 0LL) - a1);
      v16 = a1;
      do
      {
        v17 = *(unsigned __int16 *)&v15[(_QWORD)v16];
        v18 = *(unsigned __int16 *)v16 - v17;
        if ( v18 )
          break;
        v16 += 2;
      }
      while ( v17 );
      if ( !v18 )
      {
        v19 = v26;
        v29 = 0LL;
        v27 = 0LL;
        WindowsDeleteString(0LL);
        v27 = 0LL;
        FileTypeFromFileTypeAssociationForExtension = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, HSTRING *))(*(_QWORD *)v19 + 80LL))(
                                                        v19,
                                                        &v27);
        v9 = FileTypeFromFileTypeAssociationForExtension;
        if ( FileTypeFromFileTypeAssociationForExtension < 0 )
        {
          v24 = 353LL;
LABEL_22:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v24,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)FileTypeFromFileTypeAssociationForExtension);
          WindowsDeleteString(v27);
          v27 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
LABEL_24:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        v21 = v26;
        StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(v27, 0LL);
        FileTypeFromFileTypeAssociationForExtension = GetFileTypeFromFileTypeAssociationForExtension(
                                                        StringRawBuffer,
                                                        v21,
                                                        (struct Windows::Foundation::Collections::IPropertySet **)&v29);
        v9 = FileTypeFromFileTypeAssociationForExtension;
        if ( FileTypeFromFileTypeAssociationForExtension < 0 )
        {
          v24 = 354LL;
          goto LABEL_22;
        }
        v25 = 0;
        FileTypeFromFileTypeAssociationForExtension = CheckFileTypeForShellNew(v29, &v25);
        v9 = FileTypeFromFileTypeAssociationForExtension;
        if ( FileTypeFromFileTypeAssociationForExtension < 0 )
        {
          v24 = 357LL;
          goto LABEL_22;
        }
        v23 = v27;
        if ( v25 )
        {
          *a4 = v29;
          *a3 = v26;
          v29 = 0LL;
          v26 = 0LL;
          WindowsDeleteString(v23);
          v27 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
          return 0LL;
        }
        WindowsDeleteString(v27);
        v27 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
      }
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
      if ( ++v11 >= v30 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x155,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v12);
LABEL_26:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    return v9;
  }
  return 0LL;
}
