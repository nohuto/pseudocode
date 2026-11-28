/*
 * XREFs of PmFail @ 0x1C0007D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmFail(__int64 a1, _IRP *a2)
{
  *((_DWORD *)a2 + 12) = -1073741808;
  IofCompleteRequest(a2, 0);
  return 3221225488LL;
}
