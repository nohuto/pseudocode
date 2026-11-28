/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F2C78
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180103F90 (-GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E51B0 (--0CCHSPinyinIME_AppearanceLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x1800FE76C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *v3; // rbx
  SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *v4; // rax
  __int64 v5; // rcx
  signed int DataInstance; // edi
  struct SystemSettings::DataModel::ISettingItem *v7; // rcx

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *)operator new(
                                                                    0x110uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink::CCHSPinyinIME_AppearanceLink(v4);
  DataInstance = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    LOBYTE(v5) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v5,
                     (char *)v3 + 264);
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v3 + 32) = &stru_1802B75C0;
      v7 = v3;
      v3 = 0LL;
      *a2 = v7;
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_AppearanceLink *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)DataInstance;
}
