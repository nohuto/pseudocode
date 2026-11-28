/*
 * XREFs of EQoSV6DoMask @ 0x1C01569F8
 * Callers:
 *     EQoSMatchNetPolicy @ 0x1C00B9E00 (EQoSMatchNetPolicy.c)
 *     EQoSpPolicyIPMatch @ 0x1C01532F8 (EQoSpPolicyIPMatch.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0155018 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpPolicyParseIPPrefix @ 0x1C01F5418 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01F6C00 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     <none>
 */

char __fastcall EQoSV6DoMask(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // eax
  char v4; // r9
  __int64 v6; // rdx
  __int64 v7; // r11
  _BYTE *v8; // rcx
  int v9; // r9d

  LOBYTE(v3) = a2 - 1;
  v4 = a2;
  if ( a2 - 1 <= 0x7F )
  {
    *a3 = 0LL;
    a3[1] = 0LL;
    v3 = a2 >> 3;
    v6 = 0LL;
    if ( v3 )
    {
      v6 = v3;
      v7 = v3;
      v8 = a3;
      do
      {
        LOBYTE(v3) = v8[a1 - (_QWORD)a3];
        *v8++ = v3;
        --v7;
      }
      while ( v7 );
    }
    v9 = v4 & 7;
    if ( v9 )
    {
      LOBYTE(v3) = *(_BYTE *)(v6 + a1) & EQoSpPrefixMaskMapping[v9 - 1];
      *((_BYTE *)a3 + v6) = v3;
    }
  }
  return v3;
}
