/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C0237A14
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C018CC28 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01EFC48 + 192 * *(unsigned __int8 *)(a1 + 1));
}
