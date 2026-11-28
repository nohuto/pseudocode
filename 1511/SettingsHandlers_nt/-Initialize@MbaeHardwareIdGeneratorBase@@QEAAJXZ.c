/*
 * XREFs of ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180240D14
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x180240868 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x180240BD0 (--_GMbaeHashCalculator@@QEAAPEAXI@Z.c)
 *     ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x1802419DC (--0MbaeHashCalculator@@QEAA@PEBG@Z.c)
 *     ?Initialize@MbaeHashCalculator@@QEAAJXZ @ 0x180241EAC (-Initialize@MbaeHashCalculator@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MbaeHardwareIdGeneratorBase::Initialize(MbaeHardwareIdGeneratorBase *this)
{
  MbaeHashCalculator *v3; // rax
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  MbaeHashCalculator *v6; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_072ec14a736cfb03e8f84e5237016ee9_Traceguids);
  if ( *((_QWORD *)this + 2) )
    return 0LL;
  v3 = (MbaeHashCalculator *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v3 = MbaeHashCalculator::MbaeHashCalculator(v3, v4);
  *((_QWORD *)this + 2) = v3;
  if ( !v3 )
  {
    v5 = -2147024882;
LABEL_11:
    v6 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
    if ( v6 )
      MbaeHashCalculator::`scalar deleting destructor'(v6);
    *((_QWORD *)this + 2) = 0LL;
    goto LABEL_14;
  }
  v5 = MbaeHashCalculator::Initialize(v3);
  if ( v5 < 0 )
    goto LABEL_11;
LABEL_14:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, &WPP_072ec14a736cfb03e8f84e5237016ee9_Traceguids, v5);
  return (unsigned int)v5;
}
