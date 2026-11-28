/*
 * XREFs of ?CFlightingRing_CreateInstance@DataModel@SystemSettings@@YAJPEBG00KKPEAPEAUIFlightingRing@@@Z @ 0x1801E7E24
 * Callers:
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E38D4 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801E5EB0 (-_GetDefaultRing@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBGAEAPEBGAEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIFlightingRing@@AEAPEBG11AEAK2@Z @ 0x1801E7C70 (--$MakeAndInitialize@VCFlightingRing@DataModel@SystemSettings@@UIFlightingRing@@AEAPEBGAEAPEBGAE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingRing_CreateInstance(
        SystemSettings::DataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        _QWORD *a6)
{
  int v6; // eax
  int v7; // ebx
  const unsigned __int16 *v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  const unsigned __int16 *v12; // [rsp+68h] [rbp+20h] BYREF
  const unsigned __int16 *v13; // [rsp+70h] [rbp+28h] BYREF
  int v14; // [rsp+78h] [rbp+30h] BYREF

  v11 = 0LL;
  v9 = (const unsigned __int16 *)this;
  v14 = (int)a4;
  v12 = a3;
  v13 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingRing,IFlightingRing,unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned long &,unsigned long &>(
         &v11,
         &v9,
         &v13,
         &v12,
         (unsigned int *)&v14,
         &a5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    *a6 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightingring.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightingring.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
