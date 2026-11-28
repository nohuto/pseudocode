/*
 * XREFs of ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x1804085E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalcPathSpeed@CMtPtRemote@@AEAAXXZ @ 0x180408770 (-_CalcPathSpeed@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::IsSlow(CMtPtRemote *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( !*((_DWORD *)this + 149) )
    CMtPtRemote::_CalcPathSpeed(this);
  LOBYTE(v1) = (unsigned int)(*((_DWORD *)this + 149) - 1) <= 0x18F;
  return v1;
}
