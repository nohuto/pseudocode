/*
 * XREFs of ?CreateInstance@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180190420
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@QEAA@XZ @ 0x18018FC3C (--0CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *v5; // rbx
  SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *v6; // rax

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *)operator new(
                                                                               0xD8uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::CDevicesPenSetHandednessConfiguration(v6);
    if ( v5 )
    {
      if ( a1 )
        *((_QWORD *)v5 + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v5 + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
