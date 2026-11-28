/*
 * XREFs of ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x1800C7E40
 * Callers:
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x1800C5B40 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x1800C62C4 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800C6E20 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUASession::GetTotalUserTime(CUASession *this)
{
  return *((unsigned int *)this + 5);
}
