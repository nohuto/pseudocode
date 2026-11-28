/*
 * XREFs of ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1802B2624
 * Callers:
 *     ??_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z @ 0x1802B2360 (--_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x1802AC9D0 (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x1802B26F0 (--_GMbaeHashCalculator@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall MbaeHardwareIdGeneratorBase::~MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        unsigned int a2)
{
  MbaeHashCalculator *v3; // rcx

  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_471b9febb196316d5b84dc89994f5272_Traceguids);
  v3 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
  if ( v3 )
    MbaeHashCalculator::`scalar deleting destructor'(v3, a2);
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  *(_QWORD *)this = &MbaeClientHardwareIdGenerator::`vftable';
}
