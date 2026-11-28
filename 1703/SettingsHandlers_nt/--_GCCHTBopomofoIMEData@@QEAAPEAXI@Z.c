/*
 * XREFs of ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x1801010E0
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UEAA@XZ @ 0x180019814 (--1-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@UE.c)
 *     ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x18010147C (-CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@MEAAXXZ @ 0x180103000 (-OnSingletonDeinit@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CCHTBopomofoIMEData *__fastcall CCHTBopomofoIMEData::`scalar deleting destructor'(CCHTBopomofoIMEData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *(_QWORD *)this = &CCHTIMEDataBase::`vftable';
  operator delete(this);
  return this;
}
