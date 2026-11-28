/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C01FC788
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01793D4 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01C8BC8 + 192 * *(unsigned __int8 *)(a1 + 1));
}
