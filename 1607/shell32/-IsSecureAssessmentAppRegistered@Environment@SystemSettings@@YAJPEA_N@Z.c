/*
 * XREFs of ?IsSecureAssessmentAppRegistered@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008CF28 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Environment::IsSecureAssessmentAppRegistered(
        SystemSettings::Environment *this,
        bool *a2)
{
  __int64 v3; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _BYTE v8[8]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v10[1] = -2LL;
  v10[0] = 0LL;
  string = 0LL;
  v8[0] = 0;
  *(_BYTE *)this = 0;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  v3 = v12;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_86f5b0ee_9560_4d76_a06a_ca4c8bfe4426, v10);
  v5 = ActivationFactory;
  v12 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    WindowsDeleteString(string);
    string = 0LL;
    ActivationFactory = WindowsCreateString(L"Microsoft.Windows.SecureAssessmentBrowser_cw5n1h2txyewy", 0x37u, &string);
    v5 = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, _BYTE *))(*(_QWORD *)v10[0] + 192LL))(
                            v10[0],
                            0LL,
                            string,
                            v8);
      v5 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        *(_BYTE *)this = v8[0] != 0;
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 1374LL;
    }
    else
    {
      v6 = 1373LL;
    }
  }
  else
  {
    v6 = 1372LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_9:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  return v5;
}
