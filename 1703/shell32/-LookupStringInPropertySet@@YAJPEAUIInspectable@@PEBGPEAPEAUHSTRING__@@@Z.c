/*
 * XREFs of ?LookupStringInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F88C0
 * Callers:
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F8A78 (-QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetStringFromPropValue@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1801F84C8 (-GetStringFromPropValue@@YAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z.c)
 *     ?LookupInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z @ 0x1801F87EC (-LookupInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall LookupStringInPropertySet(struct IInspectable *a1, const unsigned __int16 *a2, HSTRING *a3)
{
  int StringFromPropValue; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct IInspectable *v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  StringFromPropValue = LookupInPropertySet(a1, L"@UseUrl", &v9);
  v6 = StringFromPropValue;
  if ( StringFromPropValue >= 0 )
  {
    StringFromPropValue = GetStringFromPropValue(v9, a3);
    v6 = StringFromPropValue;
    if ( StringFromPropValue >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 57LL;
  }
  else
  {
    v7 = 56LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
    (const char *)(unsigned int)StringFromPropValue);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v6;
}
