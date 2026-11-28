/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C015B104
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C00748C0 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C016BE90 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C017E180 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C01FF910 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
