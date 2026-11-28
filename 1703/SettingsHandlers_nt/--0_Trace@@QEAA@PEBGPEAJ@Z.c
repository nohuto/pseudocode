/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x18023930C
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18023BB38 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18023D500 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x18023D758 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_S @ 0x1802294E8 (WPP_SF_S.c)
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const HSTRING__ *a2, int *a3)
{
  *(_QWORD *)this = a3;
  *((_QWORD *)this + 1) = a2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_4ef23e0d9f4439b263abb26b730f30ef_Traceguids, a2);
  return this;
}
