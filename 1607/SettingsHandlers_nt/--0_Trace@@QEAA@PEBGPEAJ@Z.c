/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180295824
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180298104 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180299A48 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180299C9C (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const HSTRING__ *a2, int *a3)
{
  *(_QWORD *)this = a3;
  *((_QWORD *)this + 1) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_4ef23e0d9f4439b263abb26b730f30ef_Traceguids, a2);
  return this;
}
