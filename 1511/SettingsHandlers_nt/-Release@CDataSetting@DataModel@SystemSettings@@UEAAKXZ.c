/*
 * XREFs of ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180005380
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180004850 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x180014340 (-Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180014350 (-Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180014360 (-Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::Release(SystemSettings::DataModel::CDataSetting *this)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // ebx
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)this + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( v2 )
    return v2;
  if ( this )
    (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)this + 160LL))(this, 1LL);
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return 0LL;
}
