/*
 * XREFs of LfsFlushLfcbCallout @ 0x1C0006000
 * Callers:
 *     <none>
 * Callees:
 *     LfsFlushLfcb @ 0x1C0006070 (LfsFlushLfcb.c)
 */

void __fastcall LfsFlushLfcbCallout(_BYTE *Parameter, __int64 a2, __int64 a3, __int64 a4)
{
  Parameter[22] = 1;
  LOBYTE(a4) = Parameter[21];
  LOBYTE(a3) = Parameter[20];
  LfsFlushLfcb(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1), a3, a4);
  Parameter[22] = 0;
}
