/*
 * XREFs of ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x1801129AC
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x180113744 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180115564 (-Release@-$CTSmartObj@PEAVCJapaneseIMEData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

CJapaneseIMEData *__fastcall CJapaneseIMEData::`scalar deleting destructor'(CJapaneseIMEData *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  operator delete(this);
  return this;
}
