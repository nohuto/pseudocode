/*
 * XREFs of ?ShouldShowBackupPage@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180014D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ADC4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Environment::ShouldShowBackupPage(SystemSettings::Environment *this, bool *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v10[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v10[1] = -2LL;
  *(_BYTE *)this = 0;
  v9 = 0LL;
  v10[0] = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.BackupRestore.SettingsProviders.OneBackupHandlerStatics",
    0x49u,
    0x48u);
  v3 = v12;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_00000035_0000_0000_c000_000000000046, &v9);
  v5 = ActivationFactory;
  v12 = 0LL;
  if ( ActivationFactory < 0 )
  {
    v7 = 1243LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v8);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v10);
  ActivationFactory = (**v9)(v9, &GUID_c01d2385_eae8_42b0_abac_85a30f2ea27f, v10);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v7 = 1244LL;
    goto LABEL_9;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10[0] + 48LL))(v10[0], &v8);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v7 = 1246LL;
    goto LABEL_9;
  }
  *(_BYTE *)this = (_BYTE)v8 != 0;
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v10);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v9);
  return v5;
}
