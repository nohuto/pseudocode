/*
 * XREFs of ?_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResolutionEntry@@PEAPEAUIInspectable@@@Z @ 0x1800C52F8
 * Callers:
 *     ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BD170 (-GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     atexit @ 0x180019718 (atexit.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18003EA88 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800AA2F8 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue(
        __int64 a1,
        unsigned int *a2,
        struct IInspectable **a3)
{
  int v5; // eax
  __int64 v6; // rdi
  char *v7; // rbx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // edi
  int String; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned __int16 *v15[4]; // [rsp+30h] [rbp-78h] BYREF
  HSTRING v16[4]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v15[3] = (unsigned __int16 *)-2LL;
  *a3 = 0LL;
  if ( (dword_180458A9C & 1) == 0 )
  {
    dword_180458A9C |= 1u;
    `eh vector constructor iterator'(
      &unk_180457E20,
      0x18uLL,
      4,
      (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO,
      (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
    atexit(SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_2_::_dynamic_atexit_destructor_for__s_formatStrings__);
  }
  v5 = *((_BYTE *)a2 + 8) != 0;
  if ( *((_BYTE *)a2 + 9) )
    v5 += 2;
  v6 = v5;
  v7 = (char *)&unk_180457E20 + 24 * v5;
  if ( !*(_QWORD *)v7 || !**(_WORD **)v7 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    *((_QWORD *)v7 + 1) = -1LL;
    *((_QWORD *)v7 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_180327038[v6],
                           (STRSAFE_LPWSTR *)v7,
                           v8);
    v10 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return v10;
    }
  }
  memset(v15, 0, 24);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
             (WCHAR **)v15,
             *(const void **)v7,
             *a2,
             a2[1]);
  v13 = String;
  if ( String >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v16,
      (const WCHAR *)v15[0]);
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v16[0], a3);
    v13 = String;
    if ( String >= 0 )
    {
      v13 = 0;
      goto LABEL_15;
    }
    v14 = 563LL;
  }
  else
  {
    v14 = 561LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)String);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return v13;
}
