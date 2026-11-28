/*
 * XREFs of FL_DLADDRESS_TO_STRING @ 0x1C0191570
 * Callers:
 *     FlpPCFLogEvent @ 0x1C0193058 (FlpPCFLogEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_DLADDRESS_TO_STRING(__int64 a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v6; // r9d
  unsigned int v7; // edx
  unsigned int v8; // r8d
  __int16 v9; // cx
  __int64 v10; // r11
  __int16 v11; // dx
  unsigned int v12; // ecx

  v6 = 0;
  if ( !a3 )
    goto LABEL_9;
  do
  {
    v7 = *a2 >> 4;
    v8 = *a2 & 0xF;
    v9 = v7 + 48;
    if ( v7 >= 0xA )
      v9 = v7 + 55;
    v10 = 3 * v6;
    *(_WORD *)(a1 + 2 * v10) = v9;
    v11 = v8 + 48;
    if ( v8 >= 0xA )
      v11 = v8 + 55;
    ++v6;
    *(_WORD *)(a1 + 2LL * (unsigned int)(v10 + 1)) = v11;
    ++a2;
    *(_WORD *)(a1 + 2LL * (unsigned int)(v10 + 2)) = 45;
  }
  while ( v6 < a3 );
  if ( v6 )
    v12 = v6 + 2 * v6 - 1;
  else
LABEL_9:
    v12 = 0;
  *(_WORD *)(a1 + 2LL * v12) = 0;
  return v12 + 1;
}
