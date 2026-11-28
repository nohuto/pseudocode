/*
 * XREFs of TcpValidateGlobalExParameters @ 0x1C0115FB8
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00A5DB0 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0115860 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpValidateGlobalExParameters(__int64 a1)
{
  unsigned __int8 v1; // cl
  char result; // al

  if ( *(_WORD *)a1 <= 0x12Bu )
    return 0;
  if ( (unsigned __int16)(*(_WORD *)a1 - 3001) <= 0xF445u )
    return 0;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 4) - 2) <= 0xFCu )
    return 0;
  v1 = *(_BYTE *)(a1 + 10);
  result = 1;
  if ( v1 <= 1u || (unsigned __int8)(v1 - 9) <= 0xF5u )
    return 0;
  return result;
}
