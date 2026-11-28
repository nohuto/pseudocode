/*
 * XREFs of ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x18013E354
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800F9EFC (-DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x18022FC90 (-GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSc.c)
 *     ?ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefinition@2@@Z @ 0x180230C88 (-ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefiniti.c)
 */

__int64 __fastcall SystemSettings::DataModel::DoublePinyinSchemeHelper::GetNotificationItemFromRegistryScheme(
        int a1,
        unsigned int a2,
        wchar_t *a3,
        void **a4)
{
  void **v4; // rdi
  unsigned int v6; // esi
  int v7; // r15d
  unsigned int v8; // r12d
  __int64 v9; // rax
  unsigned __int16 **v10; // r8
  const char *v11; // r9
  char v12; // al
  unsigned __int16 **v13; // r8
  int ResourceStringById; // r14d
  __int64 v15; // rdx
  char *v17; // rdx
  __int16 v18; // ax
  char v19; // [rsp+20h] [rbp-788h]
  void *v20[2]; // [rsp+30h] [rbp-778h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-768h] BYREF
  wchar_t Source[828]; // [rsp+50h] [rbp-758h] BYREF
  char v23; // [rsp+6C8h] [rbp-E0h] BYREF
  unsigned int v24; // [rsp+70Ch] [rbp-9Ch]
  __int16 v25; // [rsp+710h] [rbp-98h]
  char v26[72]; // [rsp+718h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7A8h] [rbp+0h]

  Src[1] = (void *)-2LL;
  v4 = a4;
  v6 = a2;
  v7 = a1;
  v8 = a2;
  LODWORD(Src[0]) = a2;
  v20[0] = a4;
  v9 = -1LL;
  do
    ++v9;
  while ( a3[v9] );
  if ( !v9 )
    return 2147942487LL;
  memset_0(Source, 0, 0x70CuLL);
  try
  {
    if ( TaihangCore::DoublePinyinSchemeSerializer::GenerateDpxSchemeDefinitionByString(
           a3,
           (struct TaihangCore::DpxSchemeDefinition *)Source)
      && TaihangCore::DoublePinyinSchemeSerializer::ValidateDpxSchemeDefinition(Source) )
    {
      v12 = 1;
      v19 = 1;
    }
    else
    {
      v12 = 0;
      v19 = 0;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\doublepinyinschemehelper.cpp",
      v11);
    v6 = a2;
    v7 = a1;
    v12 = v19;
    v8 = (unsigned int)Src[0];
    v4 = (void **)v20[0];
  }
  if ( !v12 )
  {
    Src[0] = 0LL;
    v20[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeInvalidNameDescription",
                           (STRSAFE_LPWSTR *)Src,
                           v10);
    if ( ResourceStringById < 0 )
    {
      v15 = 53LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\doublepinyinschemehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return (unsigned int)ResourceStringById;
    }
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeInvalidSchemeDescription",
                           (STRSAFE_LPWSTR *)v20,
                           v13);
    if ( ResourceStringById < 0 )
    {
      v15 = 54LL;
      goto LABEL_12;
    }
    std::wstring::assign(v4, Src[0]);
    *((_DWORD *)v4 + 8) = 0;
    *((_WORD *)v4 + 18) = 111;
    std::wstring::assign(v4 + 5, v20[0]);
    *((_BYTE *)v4 + 78) = 0;
    goto LABEL_34;
  }
  if ( v6 )
  {
    switch ( v6 )
    {
      case 1u:
        v20[0] = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeZhine"
                                                             "ngABCNameDescription",
                               (STRSAFE_LPWSTR *)v20,
                               v10);
        if ( ResourceStringById < 0 )
        {
          v15 = 74LL;
          goto LABEL_12;
        }
        break;
      case 2u:
        v20[0] = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSogouNameDescription",
                               (STRSAFE_LPWSTR *)v20,
                               v10);
        if ( ResourceStringById < 0 )
        {
          v15 = 80LL;
          goto LABEL_12;
        }
        break;
      case 3u:
        v20[0] = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNatur"
                                                             "eNameDescription",
                               (STRSAFE_LPWSTR *)v20,
                               v10);
        if ( ResourceStringById < 0 )
        {
          v15 = 86LL;
          goto LABEL_12;
        }
        break;
      default:
        v17 = &v23;
        goto LABEL_30;
    }
  }
  else
  {
    v20[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeMicrosoftNameDescription",
                           (STRSAFE_LPWSTR *)v20,
                           v10);
    if ( ResourceStringById < 0 )
    {
      v15 = 68LL;
      goto LABEL_12;
    }
  }
  v17 = (char *)v20[0];
LABEL_30:
  std::wstring::assign(v4, v17);
  if ( v24 > 2 )
    return 2147942487LL;
  *((_DWORD *)v4 + 8) = v24;
  v18 = v25;
  *((_WORD *)v4 + 18) = v25;
  if ( !v18 )
    *((_WORD *)v4 + 18) = 94;
  std::wstring::assign(v4 + 5, v26);
  *((_BYTE *)v4 + 78) = 1;
LABEL_34:
  *((_DWORD *)v4 + 18) = v6;
  *((_BYTE *)v4 + 76) = v6 == v7;
  if ( v8 <= 3 )
  {
    *((_BYTE *)v4 + 77) = 1;
    return 0LL;
  }
  if ( v6 - 10 <= 9 )
  {
    *((_BYTE *)v4 + 77) = 0;
    return 0LL;
  }
  return 2147942487LL;
}
