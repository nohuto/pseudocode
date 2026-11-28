/*
 * XREFs of ?ShouldShowBackupPage@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026840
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
__int64 __fastcall SystemSettings::Environment::ShouldShowBackupPage(SystemSettings::Environment *this, bool *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v10[1] = -2LL;
  *(_BYTE *)this = 0;
  v10[0] = 0LL;
  v9 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.BackupRestore.SettingsProviders.OneBackupHandlerStatics",
    0x49u,
    0x48u);
  v3 = v12;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_00000035_0000_0000_c000_000000000046, v10);
  v5 = ActivationFactory;
  v12 = 0LL;
  if ( ActivationFactory < 0 )
  {
    v7 = 1295LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v8);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  ActivationFactory = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10[0])(
                        v10[0],
                        &GUID_c01d2385_eae8_42b0_abac_85a30f2ea27f,
                        &v9);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v7 = 1296LL;
    goto LABEL_9;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, &v8);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v7 = 1298LL;
    goto LABEL_9;
  }
  *(_BYTE *)this = (_BYTE)v8 != 0;
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
  return v5;
}
