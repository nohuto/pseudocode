/*
 * XREFs of ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x18010A474
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x18010B000 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010C994 (-Release@-$CTSmartObj@PEAVCJapaneseIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewM.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

CJapaneseIMEData *__fastcall CJapaneseIMEData::`scalar deleting destructor'(CJapaneseIMEData *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  operator delete(this);
  return this;
}
