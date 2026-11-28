/*
 * XREFs of TcpInitializeWildcardPortSearch @ 0x1C01250E0
 * Callers:
 *     TcpSelectWildcardPort @ 0x1C0126A44 (TcpSelectWildcardPort.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C00A0DD4 (TcpComputeHashKey.c)
 */

__int64 __fastcall TcpInitializeWildcardPortSearch(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rdx
  signed __int32 v6; // eax
  int v7; // r8d

  v5 = (unsigned int)TcpComputeHashKey(a4, a1, a2, a3, 0, 1);
  v6 = _InterlockedExchangeAdd(&TcpWildcardPortSelectionCounter, 1u);
  v7 = *a5;
  LOWORD(v7) = __ROR2__(v7, 8);
  return (unsigned int)((v5 + (unsigned __int64)(unsigned int)(v6 + 1)) % a5[1]) + v7;
}
