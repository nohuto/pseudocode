/*
 * XREFs of FlpUseEthernetSnap @ 0x1C00AFC00
 * Callers:
 *     Fl8pInitializeInterface @ 0x1C00AFB20 (Fl8pInitializeInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall FlpUseEthernetSnap(__int64 a1)
{
  if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
    NsiGetParameter(0LL, &NPI_MS_IPV4_MODULEID, 6LL);
  return 0;
}
