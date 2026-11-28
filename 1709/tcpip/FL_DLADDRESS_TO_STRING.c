/*
 * XREFs of FL_DLADDRESS_TO_STRING @ 0x1C01A2870
 * Callers:
 *     FlpPCFLogEvent @ 0x1C01A4540 (FlpPCFLogEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_DLADDRESS_TO_STRING(__int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v6; // r10d
  __int64 v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // ecx

  v6 = 0;
  if ( !a3 )
    goto LABEL_5;
  do
  {
    v7 = 3 * v6;
    v8 = *a2 & 0xF;
    *(_WORD *)(a1 + 2 * v7) = (*a2 >> 4) + 55 + ((unsigned __int8)(*a2 >> 4) < 0xAu ? 0xFFF9 : 0);
    ++v6;
    ++a2;
    *(_WORD *)(a1 + 2LL * (unsigned int)(v7 + 1)) = v8 + (v8 < 0xA ? 48 : 55);
    *(_WORD *)(a1 + 2LL * (unsigned int)(v7 + 2)) = 45;
  }
  while ( v6 < a3 );
  if ( v6 )
    v9 = v6 + 2 * v6 - 1;
  else
LABEL_5:
    v9 = 0;
  *(_WORD *)(a1 + 2LL * v9) = 0;
  return v9 + 1;
}
