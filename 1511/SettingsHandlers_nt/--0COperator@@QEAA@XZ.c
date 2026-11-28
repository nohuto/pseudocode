/*
 * XREFs of ??0COperator@@QEAA@XZ @ 0x18023980C
 * Callers:
 *     ??0?$CComObject@VCOperator@@@ATL@@QEAA@PEAX@Z @ 0x180239798 (--0-$CComObject@VCOperator@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=6
COperator *__fastcall COperator::COperator(COperator *this)
{
  *((_DWORD *)this + 2) = 0;
  memset_0((char *)this + 16, 0, 0x28uLL);
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)this = &IOperator::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  *((GUID *)this + 6) = GUID_NULL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  return this;
}
