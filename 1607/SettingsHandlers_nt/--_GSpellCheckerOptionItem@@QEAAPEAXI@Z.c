/*
 * XREFs of ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x180138EE0
 * Callers:
 *     ??1?$CCoSimpleArray@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@@@QEAA@XZ @ 0x180138B4C (--1-$CCoSimpleArray@V-$CAutoMemPtr@USpellCheckerOptionItem@@@@$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 *     ??1?$CTSimpleArray@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@@@QEAA@XZ @ 0x180138BE8 (--1-$CTSimpleArray@V-$CAutoMemPtr@USpellCheckerOptionItem@@@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$.c)
 *     ??1?$CTSmartObj@PEAUSpellCheckerOptionItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x180138C74 (--1-$CTSmartObj@PEAUSpellCheckerOptionItem@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewM.c)
 *     ??1CTextServicesData@@QEAA@XZ @ 0x180138C98 (--1CTextServicesData@@QEAA@XZ.c)
 *     ?_BuildSpellingOptions@CTextServicesData@@AEAAJXZ @ 0x180139524 (-_BuildSpellingOptions@CTextServicesData@@AEAAJXZ.c)
 *     ?_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z @ 0x180139CD4 (-_GetOptionSet@CTextServicesData@@AEAAJPEAUIOptionDescription@@PEAPEAUSpellCheckerOptionItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x18010A240 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

// Hidden C++ exception states: #wind=5
SpellCheckerOptionItem *__fastcall SpellCheckerOptionItem::`scalar deleting destructor'(SpellCheckerOptionItem *this)
{
  CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
