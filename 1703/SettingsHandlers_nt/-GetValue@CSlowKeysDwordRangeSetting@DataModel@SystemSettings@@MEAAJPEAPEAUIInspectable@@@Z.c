/*
 * XREFs of ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007AD80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18007B040 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007B6C8 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007B9E8 (-_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::GetValue(
        const WCHAR ***this,
        struct IInspectable **a2)
{
  int CurrentTime; // edi
  int v5; // ecx
  char v6; // dl
  struct IInspectable *v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( this[31] )
    CurrentTime = 0;
  else
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
  if ( CurrentTime >= 0 )
  {
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
    if ( CurrentTime < 0 )
    {
      SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
        (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
        0);
      return (unsigned int)CurrentTime;
    }
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    CurrentTime = SystemSettings::DataModel::PropValueHelper::CreateString(*this[29], &v8);
    if ( CurrentTime < 0 )
      goto LABEL_12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
    *a2 = v8;
    CurrentTime = 0;
    v5 = *((_DWORD *)this[10] + 4);
    if ( v5 == 1 )
    {
      v6 = HIBYTE(word_180403CA8);
    }
    else
    {
      if ( v5 != 2 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        return (unsigned int)CurrentTime;
      }
      v6 = byte_180403CAA;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      v6);
    goto LABEL_12;
  }
  return (unsigned int)CurrentTime;
}
