/*
 * XREFs of ??_GCCHTBopomofoIMEData@@QEAAPEAXI@Z @ 0x180112950
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x180113064 (-CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCHTBopomofoIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801154EC (-Release@-$CTSmartObj@PEAVCCHTBopomofoIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CCHTBopomofoIMEData *__fastcall CCHTBopomofoIMEData::`scalar deleting destructor'(CCHTBopomofoIMEData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *(_QWORD *)this = &CCHTIMEDataBase::`vftable';
  operator delete(this);
  return this;
}
