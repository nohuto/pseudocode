/*
 * XREFs of IppUpdateInterfaceIdentifier @ 0x1C015D8DC
 * Callers:
 *     IppUpdateInterface @ 0x1C008ED7C (IppUpdateInterface.c)
 * Callees:
 *     IppRandomizeIdentifier @ 0x1C008F1E0 (IppRandomizeIdentifier.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C015CFEC (IppRegenerateLinkLayerSuffixAddresses.c)
 */

void __fastcall IppUpdateInterfaceIdentifier(__int64 a1, char a2)
{
  __int64 v3; // rax

  if ( !a2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL);
    if ( *(_QWORD *)(a1 + 528) == v3 )
      return;
    *(_QWORD *)(a1 + 528) = v3;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a1 + 528) == *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL) && IppRandomizeIdentifier(a1) )
LABEL_7:
    IppRegenerateLinkLayerSuffixAddresses(a1);
}
