/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C0223E38
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C017F1C0 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01DDC08 + 192 * *(unsigned __int8 *)(a1 + 1));
}
