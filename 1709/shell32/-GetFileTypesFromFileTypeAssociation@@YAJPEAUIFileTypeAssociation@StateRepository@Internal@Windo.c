/*
 * XREFs of ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x180433228
 * Callers:
 *     ?GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180432E60 (-GetFileTypeFromFileTypeAssociationForExtension@@YAJPEBGPEAUIFileTypeAssociation@StateRepository.c)
 *     ?TryGetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180435DE8 (-TryGetStateRepositoryShellNewExtensions@CNewMenuConsolidator@@AEAAJPEAVCSimpleCaseInsensitiveOr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?LookupFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804340E8 (-LookupFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUIPropertySet@Collections@Foundation@Wind.c)
 *     ?LookupInspectableFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z @ 0x180434198 (-LookupInspectableFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall GetFileTypesFromFileTypeAssociation(
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a1,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  struct IInspectable *v12; // [rsp+20h] [rbp-30h] BYREF
  struct IInspectable *v13; // [rsp+28h] [rbp-28h] BYREF
  struct IInspectable *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a1 + 144LL))(
         a1,
         &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v6 = v15;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v7 = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v6 + 424LL))(v6, &v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE4,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      goto LABEL_16;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    v8 = LookupFromPropertySet(
           v14,
           (const unsigned __int16 *)&stru_180574F90,
           (struct Windows::Foundation::Collections::IPropertySet **)&v13);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v8);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      goto LABEL_15;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    v9 = LookupFromPropertySet(
           v13,
           L"SupportedFileTypes",
           (struct Windows::Foundation::Collections::IPropertySet **)&v12);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = LookupInspectableFromPropertySet(v12, L"FileType", a2);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v5 = 0;
        goto LABEL_13;
      }
      v10 = 239LL;
    }
    else
    {
      v10 = 236LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v9);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE1,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v4);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return v5;
}
