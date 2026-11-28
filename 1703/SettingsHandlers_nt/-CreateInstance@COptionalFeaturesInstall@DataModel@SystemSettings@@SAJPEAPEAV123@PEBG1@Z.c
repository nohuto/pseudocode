/*
 * XREFs of ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801CFB2C
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D1330 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE1EC (--0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesInstall **a1,
        char *a2,
        char *a3)
{
  int v3; // ebx
  SystemSettings::DataModel::COptionalFeaturesInstall *v7; // rax
  SystemSettings::DataModel::COptionalFeaturesInstall *v8; // rax
  struct SystemSettings::DataModel::COptionalFeaturesInstall *v9; // rsi
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::DataModel::COptionalFeaturesInstall *v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v15 = 0LL;
  v7 = (SystemSettings::DataModel::COptionalFeaturesInstall *)operator new(
                                                                0x120uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7
    || (v8 = SystemSettings::DataModel::COptionalFeaturesInstall::COptionalFeaturesInstall(v7),
        v15 = v8,
        (v9 = v8) == 0LL) )
  {
    v3 = -2147024882;
    goto LABEL_10;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v8 + 264,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9 + 240,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 859LL;
      goto LABEL_7;
    }
    v15 = 0LL;
    *a1 = v9;
LABEL_10:
    v11 = v3;
    goto LABEL_11;
  }
  v12 = 858LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v10);
LABEL_11:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v15);
  return v11;
}
