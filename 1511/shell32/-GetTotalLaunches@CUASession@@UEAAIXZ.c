/*
 * XREFs of ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18008E670
 * Callers:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x18008CBA0 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18008D640 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalLaunches(CUASession *this)
{
  return *((unsigned int *)this + 3);
}
