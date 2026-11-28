/*
 * XREFs of ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x1804643B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x1804645A4 (-_CalcPathSpeed@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::IsSlow(wchar_t *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( !*((_DWORD *)this + 149) )
    CMtPtRemote::_CalcPathSpeed((CMtPtRemote *)this);
  LOBYTE(v1) = (unsigned int)(*((_DWORD *)this + 149) - 1) <= 0x18F;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xEu,
      (__int64)&WPP_baa7530db23d97f947e73ba4661c6264_Traceguids,
      this + 26);
  return v1;
}
