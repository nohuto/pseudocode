/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C0176F20
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C007E6F0 (IpNlpFilterIndicationBySessionInformation.c)
 *     FlpEdgeTraversalCalloutClassify @ 0x1C009BD30 (FlpEdgeTraversalCalloutClassify.c)
 *     IPsecStartOffloadWorker @ 0x1C018B020 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01A7260 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C0239068 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
