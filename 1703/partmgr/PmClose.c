/*
 * XREFs of PmClose @ 0x1C0021F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmClose(__int64 a1, _IRP *a2)
{
  *((_DWORD *)a2 + 12) = 0;
  IofCompleteRequest(a2, 0);
  return 0LL;
}
