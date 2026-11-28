/*
 * XREFs of ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802FA280
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ @ 0x1801B56A0 (-ClearUserAssociations@CApplicationAssociationRegistration@@W7EAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromWin32Count@@YAJII@Z @ 0x180092C6C (-ResultFromWin32Count@@YAJII@Z.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800A8324 (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C4AEC (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C4B94 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??1RegistryObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18025B95C (--1RegistryObserver@Environment@SystemSettings@@QEAA@XZ.c)
 *     ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x1802FA0B4 (--1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z @ 0x1802FA6A4 (-StartActivity@ClearUserAssociationsActivity@OpenWithTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DeletePerUserSMCDefaults@@YAJXZ @ 0x1802FAF4C (-_DeletePerUserSMCDefaults@@YAJXZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1802FB120 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1804038AC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::ClearUserAssociations(
        CApplicationAssociationRegistration *this)
{
  HKEY v1; // rax
  HKEY v2; // rbx
  DWORD v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IStream *v8[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR Dst[264]; // [rsp+380h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+4A8h]

  GetCurrentProcessName(ImageFileName);
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"ClearUserAssociationsActivity");
  v9[0] = (volatile signed __int32 *)&OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  OpenWithTelemetry::ClearUserAssociationsActivity::StartActivity(
    (OpenWithTelemetry::ClearUserAssociationsActivity *)v9,
    ImageFileName);
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith");
  _DeleteProtectedFileAssocChoices();
  LODWORD(v1) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v2 = v1;
  if ( v1 )
  {
    SHDeleteKeyW(v1, 0LL);
    RegCloseKey(v2);
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations");
  _DeletePerUserSMCDefaults();
  v8[0] = 0LL;
  v3 = ExpandEnvironmentStringsW(L"%windir%\\system32\\OEMDefaultAssociations.dll", Dst, 0x104u);
  v4 = ResultFromWin32Count(v3, 0x104u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v8);
    v4 = SHCreateStreamOnDllResourceW(Dst, 24LL, L"XML", v8);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = ApplyDefaultAssociationsXml(v8[0]);
      v5 = v4;
      if ( v4 >= 0 )
      {
        SHChangeNotify(0x8000000, 0, 0LL, 0LL);
        wil::ActivityBase<OpenWithLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v9,
          0);
        v5 = 0;
        goto LABEL_11;
      }
      v6 = 1912LL;
    }
    else
    {
      v6 = 1911LL;
    }
  }
  else
  {
    v6 = 1910LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fileassoc.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  SystemSettings::Environment::RegistryObserver::~RegistryObserver((__int64 *)v8);
  OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity(v9);
  return v5;
}
