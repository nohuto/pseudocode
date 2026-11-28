/*
 * XREFs of ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18000EB60
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18000E390 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x18003D180 (-Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18003D190 (-Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18003D1A0 (-Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18003D1B0 (-Release@CDataSetting@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18003D1C0 (-Release@CDataSetting@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::Release(SystemSettings::DataModel::CDataSetting *this)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // ebx
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)this + 11);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 11, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( this )
      (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)this + 160LL))(this, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
