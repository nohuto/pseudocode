/*
 * XREFs of ??$Make@VFindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@@12@XZ @ 0x18023AF98
 * Callers:
 *     ?CreateInstance@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18023B610 (-CreateInstance@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@QEAA@XZ @ 0x18023B210 (--0FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString>(
        __int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString *v2; // rax
  __int64 MyDeviceNonAdminOnErrorString; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString *)operator new(
                                                                         0xC8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceNonAdminOnErrorString = SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString::FindMyDeviceNonAdminOnErrorString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceNonAdminOnErrorString;
  }
  return a1;
}
