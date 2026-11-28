/*
 * XREFs of NlDispatchClose @ 0x1C00BA730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NlDispatchClose(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
