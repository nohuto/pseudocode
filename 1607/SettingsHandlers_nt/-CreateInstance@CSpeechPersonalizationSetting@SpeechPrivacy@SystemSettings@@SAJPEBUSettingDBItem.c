/*
 * XREFs of ?CreateInstance@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800F2E60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ @ 0x1800F2ACC (--0CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *v5; // rax
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *v6; // rax
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *)operator new(
                                                                         0xF8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::CSpeechPersonalizationSetting(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
