/*
 * XREFs of ?CreateInstance@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801500E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@QEAA@XZ @ 0x18014EDD8 (--0ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_FromBackgroundImage::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::Personalization::ColorSetting_FromBackgroundImage *v5; // rbx
  SystemSettings::Personalization::ColorSetting_FromBackgroundImage *v6; // rax

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::Personalization::ColorSetting_FromBackgroundImage *)operator new(
                                                                              0xE0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = SystemSettings::Personalization::ColorSetting_FromBackgroundImage::ColorSetting_FromBackgroundImage(v6);
    if ( v5 )
    {
      if ( a1 )
        *((_QWORD *)v5 + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v5 + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::ColorSetting_FromBackgroundImage *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::Personalization::ColorSetting_FromBackgroundImage *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
