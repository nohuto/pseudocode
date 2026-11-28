/*
 * XREFs of NtfsLookupNameLengthViaLcb @ 0x1C0047340
 * Callers:
 *     NtfsConstructFilePath @ 0x1C00415EC (NtfsConstructFilePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLookupNameLengthViaLcb(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  char v4; // r10
  __int64 v5; // r9
  __int64 v6; // rax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 40);
  *a2 = 0;
  if ( v3 != a1 + 40 )
  {
    v4 = 1;
    while ( 1 )
    {
      v5 = v3 - 48;
      if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 88) + 232LL) )
        break;
      if ( v4 )
        v4 = 0;
      else
        v2 += 2;
      v2 += *(unsigned __int16 *)(v5 + 104);
      a1 = *(_QWORD *)(*(_QWORD *)(v5 + 24) + 168LL);
      v3 = *(_QWORD *)(a1 + 40);
      if ( v3 == a1 + 40 )
        return v2;
    }
    v2 += 2;
    goto LABEL_11;
  }
  v6 = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)v6 <= 0xA )
  {
    v2 = *((unsigned __int16 *)&NtfsSystemFiles + 8 * v6);
LABEL_11:
    *a2 = 1;
  }
  return v2;
}
