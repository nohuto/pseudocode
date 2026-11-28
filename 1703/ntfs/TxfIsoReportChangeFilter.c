/*
 * XREFs of TxfIsoReportChangeFilter @ 0x1C01F0E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall TxfIsoReportChangeFilter(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  bool result; // al
  __int64 v4; // r8

  v2 = *(_QWORD *)(a1 + 80);
  result = 0;
  if ( v2 )
    v4 = *(_QWORD *)(v2 + 56);
  else
    v4 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    if ( v4 == *(_QWORD *)(a2 + 232) )
      return (*(_DWORD *)(a2 + 16) & 0xA) != 2;
    else
      return (*(_BYTE *)(a2 + 16) & 0xA) == 2;
  }
  return result;
}
