/*
 * XREFs of ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x1800C7CD0
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x1800C62C4 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800C6E20 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalLaunches(CUASession *this)
{
  return *((unsigned int *)this + 3);
}
