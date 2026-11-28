/*
 * XREFs of OlmNotifySystemAbort @ 0x1C01253A8
 * Callers:
 *     TcpSystemAbortTcb @ 0x1C011FB7C (TcpSystemAbortTcb.c)
 *     TcpUploadComplete @ 0x1C012FA14 (TcpUploadComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmNotifySystemAbort(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rcx
  int v4; // eax

  v3 = *(_QWORD *)(a1 + 696);
  if ( !v3 )
    return 0LL;
  v4 = *(_DWORD *)(v3 + 80);
  if ( (v4 & 2) != 0 )
    return 0LL;
  *(_DWORD *)(v3 + 64) = a3;
  *(_DWORD *)(v3 + 80) = v4 | 0x800800;
  return OlmPrecludeOffload(v3, a2);
}
