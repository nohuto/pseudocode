/*
 * XREFs of ??_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005C0B0 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CTextSizeSetting *__fastcall SystemSettings::DataModel::CTextSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTextSizeSetting *this,
        char a2)
{
  _QWORD *v4; // rdi
  void *v5; // rcx

  v4 = (_QWORD *)((char *)this + 208);
  v5 = (void *)*((_QWORD *)this + 26);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *v4 = 0LL;
  }
  v4[1] = 0LL;
  v4[3] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
