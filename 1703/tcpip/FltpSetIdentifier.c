/*
 * XREFs of FltpSetIdentifier @ 0x1C01913E0
 * Callers:
 *     FlpRestartPnpEvent @ 0x1C0085838 (FlpRestartPnpEvent.c)
 *     FlSetAllInterfaceParameters @ 0x1C0190090 (FlSetAllInterfaceParameters.c)
 *     FltpInitializeInterface @ 0x1C0190F70 (FltpInitializeInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FltpSetIdentifier(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax

  if ( *(_DWORD *)(a1 + 1000) == 2 )
  {
    v2 = *(_DWORD *)(a1 + 1272);
    *(_BYTE *)(a1 + 1048) &= ~2u;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 1000) == 11 )
  {
    v2 = *(_DWORD *)(a1 + 1272);
LABEL_12:
    *(_DWORD *)(a1 + 1052) = v2;
    return;
  }
  if ( *(_DWORD *)(a1 + 1000) == 13 )
  {
    IN6_SET_ISATAP_IDENTIFIER(a1 + 1040, a1 + 1272);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 1000) == 14 )
    {
      v1 = *(_QWORD *)(a1 + 1270);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 1000) != 15 )
        return;
      v1 = *(_QWORD *)(a1 + 1264);
    }
    *(_QWORD *)(a1 + 1048) = v1;
  }
}
