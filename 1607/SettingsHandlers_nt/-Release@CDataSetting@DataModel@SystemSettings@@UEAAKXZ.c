/*
 * XREFs of ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18000F030
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18000ECB0 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x180040080 (-Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180040090 (-Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800400A0 (-Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x1800400B0 (-Release@CDataSetting@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x1800400C0 (-Release@CDataSetting@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x18005AFCC (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::Release(SystemSettings::DataModel::CDataSetting *this)
{
  signed __int64 v1; // rax
  SystemSettings::DataModel::CDataSetting *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 9);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646LL;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = ATL::SafeDecrementReferenceMultiThread((int *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)v2 + 160LL))(v2, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
