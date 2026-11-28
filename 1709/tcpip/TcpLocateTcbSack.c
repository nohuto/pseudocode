/*
 * XREFs of TcpLocateTcbSack @ 0x1C00038D0
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall TcpLocateTcbSack(__int64 a1, int a2, __int64 *a3)
{
  __int64 *v3; // rcx
  unsigned int v4; // eax
  __int64 v6; // [rsp+18h] [rbp+18h] BYREF

  if ( a3 )
  {
    if ( a2 - *(_DWORD *)(*a3 + 8) < 0 )
      *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 24LL);
  }
  else
  {
    a3 = &v6;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 24LL);
  }
  v3 = (__int64 *)*a3;
  while ( 1 )
  {
    if ( a2 - *((_DWORD *)v3 + 2) < 0 )
      return 0LL;
    v4 = (unsigned int)(a2 - *((_DWORD *)v3 + 3)) >> 31;
    *a3 = (__int64)v3;
    if ( (_BYTE)v4 )
      break;
    v3 = (__int64 *)*v3;
    if ( !v3 )
      return 0LL;
  }
  return v3;
}
