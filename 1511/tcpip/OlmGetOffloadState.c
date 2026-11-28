/*
 * XREFs of OlmGetOffloadState @ 0x1C011F3F8
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x1C00702B0 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetOffloadState(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 672);
  if ( !v1 || (*(_DWORD *)(v1 + 80) & 2) != 0 )
    return 0LL;
  else
    return *(unsigned int *)(v1 + 16);
}
