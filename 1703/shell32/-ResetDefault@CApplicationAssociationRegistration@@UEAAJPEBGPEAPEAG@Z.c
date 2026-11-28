/*
 * XREFs of ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x18001EDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18001EFAC (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ResetDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  struct IStream *v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  v5 = SHCreateStreamOnModuleResourceW(g_hinst, 24LL, L"XML", &v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 788LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
      (const char *)(unsigned int)v5,
      (int)v9);
    goto LABEL_4;
  }
  v5 = SetAssocationfromAssociationsXml(v9, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 789LL;
    goto LABEL_7;
  }
  v6 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  return v6;
}
