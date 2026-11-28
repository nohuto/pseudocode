/*
 * XREFs of ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801CFE60
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D1330 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE5CC (--0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesUninstall **a1,
        char *a2,
        char *a3,
        char *a4,
        int a5)
{
  int v5; // edi
  SystemSettings::DataModel::COptionalFeaturesUninstall *v10; // rax
  SystemSettings::DataModel::COptionalFeaturesUninstall *v11; // rax
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v12; // rsi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel::COptionalFeaturesUninstall *v18; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *a1 = 0LL;
  v18 = 0LL;
  v10 = (SystemSettings::DataModel::COptionalFeaturesUninstall *)operator new(
                                                                   0x140uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( !v10
    || (v11 = SystemSettings::DataModel::COptionalFeaturesUninstall::COptionalFeaturesUninstall(v10),
        v18 = v11,
        (v12 = v11) == 0LL) )
  {
    v5 = -2147024882;
    goto LABEL_12;
  }
  *((_DWORD *)v11 + 60) = a5;
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v11 + 248,
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v12 + 272,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 954LL;
      goto LABEL_9;
    }
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v12 + 296,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 955LL;
      goto LABEL_9;
    }
    v18 = 0LL;
    *a1 = v12;
LABEL_12:
    v14 = v5;
    goto LABEL_13;
  }
  v15 = 953LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v13);
LABEL_13:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v18);
  return v14;
}
