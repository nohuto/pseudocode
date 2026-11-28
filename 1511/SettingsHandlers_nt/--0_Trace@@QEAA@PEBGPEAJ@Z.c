/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1802229FC
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180225478 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180226A38 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180226C8C (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const unsigned __int16 *a2, int *a3)
{
  *(_QWORD *)this = a3;
  *((_QWORD *)this + 1) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_e4565c07940756a40ee5f53ae06e1bcc_Traceguids, a2);
  return this;
}
