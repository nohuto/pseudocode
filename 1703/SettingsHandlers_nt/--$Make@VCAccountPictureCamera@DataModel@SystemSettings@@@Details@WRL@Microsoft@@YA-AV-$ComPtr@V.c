/*
 * XREFs of ??$Make@VCAccountPictureCamera@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccountPictureCamera@DataModel@SystemSettings@@@12@XZ @ 0x1801D323C
 * Callers:
 *     ?CreateInstance@CAccountPictureCamera@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801D5EF0 (-CreateInstance@CAccountPictureCamera@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CAccountPictureCamera@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D424C (--0CAccountPictureCamera@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CAccountPictureCamera>(__int64 *a1)
{
  SystemSettings::DataModel::CAccountPictureCamera *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CAccountPictureCamera *)operator new(
                                                             0xD8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CAccountPictureCamera::CAccountPictureCamera(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
