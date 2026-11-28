/*
 * XREFs of ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18009A110
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180098250 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180099400 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalSwitches(CUASession *this)
{
  return *((unsigned int *)this + 4);
}
