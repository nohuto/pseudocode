/*
 * XREFs of ?GetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801A3620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A4290 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::GetValue(
        const WCHAR **this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int PossibleValuesAndRecordCurrentValue; // ebx
  const WCHAR *v6; // rax
  struct IInspectable *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( this[30] )
    PossibleValuesAndRecordCurrentValue = 0;
  else
    PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue((SystemSettings::DataModel::CPowerDuration *)this);
  if ( PossibleValuesAndRecordCurrentValue >= 0 )
  {
    v6 = this[29];
    if ( LOBYTE(v6[6 * *((unsigned int *)this + 66) + 2]) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::PropValueHelper::CreateString(this[34], &v8);
      if ( PossibleValuesAndRecordCurrentValue >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
        PossibleValuesAndRecordCurrentValue = 0;
        *a2 = v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    else
    {
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             *(&SystemSettings::DataModel::CPowerDuration::_sc_rgridpPREDEFINED_DURATIONS
                             + 2 * *(unsigned int *)&v6[6 * *((unsigned int *)this + 66) + 4]),
                             a2,
                             a3);
    }
  }
  return (unsigned int)PossibleValuesAndRecordCurrentValue;
}
