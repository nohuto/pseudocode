/*
 * XREFs of ?get_IsSetByGroupPolicy@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801E66C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CFlightsMusRingSlider *this,
        unsigned __int8 *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int16 v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+20h] BYREF

  ppv = 0LL;
  *a2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_68aa1716_aeba_47f0_90dd_31b916c7f607, &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 335LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  v9 = 0;
  v8 = -1;
  v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, int *, __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, 1LL, &v9, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 341LL;
    goto LABEL_5;
  }
  if ( v9 && v9 != 6 )
    *a2 = 1;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v4;
}
