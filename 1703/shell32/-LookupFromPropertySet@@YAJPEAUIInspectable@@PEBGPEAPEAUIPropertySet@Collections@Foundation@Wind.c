/*
 * XREFs of ?LookupFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180437998
 * Callers:
 *     ?GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x180436450 (-GetFileTypesFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?LookupInspectableFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z @ 0x180437A48 (-LookupInspectableFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall LookupFromPropertySet(
        struct IInspectable *a1,
        const unsigned __int16 *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IInspectable *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  v6 = LookupInspectableFromPropertySet(a1, a2, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v10->lpVtbl->QueryInterface)(
           v10,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 179LL;
  }
  else
  {
    v8 = 178LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return v7;
}
