/*
 * XREFs of IppUpdateInterfaceIdentifier @ 0x1C0150110
 * Callers:
 *     IppUpdateInterface @ 0x1C0086814 (IppUpdateInterface.c)
 * Callees:
 *     IppRandomizeIdentifier @ 0x1C00852E8 (IppRandomizeIdentifier.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008EF4C (IppRegenerateLinkLayerSuffixAddresses.c)
 */

void __fastcall IppUpdateInterfaceIdentifier(__int64 a1, char a2)
{
  __int64 v3; // rax

  if ( !a2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL);
    if ( *(_QWORD *)(a1 + 520) == v3 )
      return;
    *(_QWORD *)(a1 + 520) = v3;
    goto LABEL_7;
  }
  if ( *(_QWORD *)(a1 + 520) == *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL) && IppRandomizeIdentifier(a1) )
LABEL_7:
    IppRegenerateLinkLayerSuffixAddresses(a1);
}
