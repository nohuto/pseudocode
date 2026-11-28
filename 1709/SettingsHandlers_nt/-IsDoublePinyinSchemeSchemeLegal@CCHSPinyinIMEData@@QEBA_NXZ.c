/*
 * XREFs of ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC54
 * Callers:
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180106CD0 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sys_ea_180106CD0.c)
 *     ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EBC0 (-IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEBGW4DoublePinyinLeadKeyMode@TaihangCore@@G0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013E638 (-GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEB.c)
 *     ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x18022FC90 (-GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSc.c)
 *     ?ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefinition@2@@Z @ 0x180230C88 (-ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefiniti.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal(CCHSPinyinIMEData *this)
{
  unsigned int v1; // edx
  char v2; // bl
  int v3; // r8d
  __int64 v4; // rax
  _QWORD *v5; // r9
  _QWORD *v6; // rcx
  wchar_t *v7; // rcx
  const char *v8; // r9
  char v10; // [rsp+30h] [rbp-758h]
  wchar_t *v12[3]; // [rsp+40h] [rbp-748h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-730h]
  wchar_t Source[904]; // [rsp+60h] [rbp-728h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  v1 = *((_DWORD *)this + 84);
  if ( v1 > 2 )
    return 0;
  v2 = 0;
  if ( !*((_QWORD *)this + 47) )
    return 0;
  v3 = *((unsigned __int16 *)this + 170);
  v4 = 0LL;
  while ( (_WORD)v3 != aAeiouv[v4] )
  {
    if ( (unsigned __int64)++v4 >= 8 )
      return 0;
  }
  v13 = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v5 = (_QWORD *)((char *)this + 360);
  if ( *((_QWORD *)this + 48) >= 8uLL )
    v5 = (_QWORD *)*v5;
  v6 = (_QWORD *)((char *)this + 296);
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  if ( (int)SystemSettings::DataModel::DoublePinyinSchemeHelper::GetRegistrySchemeFromSerializedScheme(
              (_DWORD)v6,
              v1,
              v3,
              (_DWORD)v5,
              (__int64)v12) < 0 )
  {
    std::wstring::_Tidy((void **)v12, 1, 0LL);
    return 0;
  }
  memset_0(Source, 0, 0x70CuLL);
  try
  {
    v7 = (wchar_t *)v12;
    if ( v13 >= 8 )
      v7 = v12[0];
    if ( TaihangCore::DoublePinyinSchemeSerializer::GenerateDpxSchemeDefinitionByString(
           v7,
           (struct TaihangCore::DpxSchemeDefinition *)Source)
      && TaihangCore::DoublePinyinSchemeSerializer::ValidateDpxSchemeDefinition(Source) )
    {
      v2 = 1;
    }
    v10 = v2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xCF1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      v8);
    v2 = v10;
  }
  std::wstring::_Tidy((void **)v12, 1, 0LL);
  return v2;
}
