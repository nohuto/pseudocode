/*
 * XREFs of ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x180086500
 * Callers:
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180083AE8 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180084980 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180085870 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((unsigned int *)this + 5);
}
