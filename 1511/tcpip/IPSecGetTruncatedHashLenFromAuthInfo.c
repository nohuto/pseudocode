/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C01EB8C0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C016C4FC (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01B7BC8 + 192 * *(unsigned __int8 *)(a1 + 1));
}
