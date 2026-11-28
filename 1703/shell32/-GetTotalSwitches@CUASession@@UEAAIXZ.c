/*
 * XREFs of ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x1800864A0
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180084980 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180085870 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalSwitches(CUASession *this)
{
  return *((unsigned int *)this + 4);
}
