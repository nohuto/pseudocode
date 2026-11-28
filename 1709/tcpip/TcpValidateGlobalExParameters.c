/*
 * XREFs of TcpValidateGlobalExParameters @ 0x1C011FBF8
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00B6690 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C011F490 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpValidateGlobalExParameters(__int64 a1)
{
  unsigned __int8 v1; // al
  bool result; // al

  result = *(_WORD *)a1 > 0x12Bu
        && (unsigned __int16)(*(_WORD *)a1 - 3001) > 0xF445u
        && (unsigned __int8)(*(_BYTE *)(a1 + 4) - 2) > 0xFCu
        && (v1 = *(_BYTE *)(a1 + 10), v1 > 1u)
        && (unsigned __int8)(v1 - 9) > 0xF5u
        && (unsigned __int8)(*(_BYTE *)(a1 + 11) - 2) > 0xFCu
        && (unsigned __int8)(*(_BYTE *)(a1 + 12) - 2) > 0xFCu;
  return result;
}
