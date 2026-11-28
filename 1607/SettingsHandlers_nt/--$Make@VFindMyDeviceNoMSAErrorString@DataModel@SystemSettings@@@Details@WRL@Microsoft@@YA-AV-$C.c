/*
 * XREFs of ??$Make@VFindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@@12@XZ @ 0x18023AF38
 * Callers:
 *     ?CreateInstance@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18023B580 (-CreateInstance@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@QEAA@XZ @ 0x18023B1B0 (--0FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::FindMyDeviceNoMSAErrorString>(__int64 *a1)
{
  SystemSettings::DataModel::FindMyDeviceNoMSAErrorString *v2; // rax
  __int64 MyDeviceNoMSAErrorString; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::FindMyDeviceNoMSAErrorString *)operator new(
                                                                    0xC8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    MyDeviceNoMSAErrorString = SystemSettings::DataModel::FindMyDeviceNoMSAErrorString::FindMyDeviceNoMSAErrorString(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = MyDeviceNoMSAErrorString;
  }
  return a1;
}
