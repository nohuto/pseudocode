/*
 * XREFs of IppUpdateInterfaceIdentifier @ 0x1C0167FC0
 * Callers:
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 * Callees:
 *     IppRandomizeIdentifier @ 0x1C0015A84 (IppRandomizeIdentifier.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0167630 (IppRegenerateLinkLayerSuffixAddresses.c)
 */

char __fastcall IppUpdateInterfaceIdentifier(__int64 a1, char a2)
{
  __int64 v3; // rax

  if ( a2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL);
    if ( *(_QWORD *)(a1 + 528) == v3 )
    {
      LOBYTE(v3) = IppRandomizeIdentifier(a1);
      if ( (_BYTE)v3 )
        goto LABEL_7;
    }
  }
  else
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 72LL);
    if ( *(_QWORD *)(a1 + 528) != v3 )
    {
      *(_QWORD *)(a1 + 528) = v3;
LABEL_7:
      LOBYTE(v3) = IppRegenerateLinkLayerSuffixAddresses(a1);
    }
  }
  return v3;
}
