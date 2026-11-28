/*
 * XREFs of InetInspectAncillaryData @ 0x1C00975DC
 * Callers:
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C009684C (RawSendMessages.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C01421A8 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4)
{
  int v5; // ebx
  __int64 v6; // rcx
  _QWORD *v7; // r10
  unsigned __int64 v8; // rdx

  v5 = a2 != 2 ? 0x29 : 0;
  while ( 1 )
  {
    if ( a4 < 0x10 )
      return 0LL;
    v6 = *a3;
    v7 = a3;
    if ( *a3 < 0x10uLL )
      break;
    v8 = (v6 - 9) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 >= 0xFFFFFFFFFFFFFFF0uLL )
      break;
    if ( a4 < v8 + 16 )
      break;
    a3 = (_QWORD *)((char *)a3 + v8 + 16);
    a4 += -16 - ((v6 - 9) & 0xFFFFFFF8);
    if ( *((_DWORD *)v7 + 2) != v5 )
      break;
    if ( *((_DWORD *)v7 + 3) == 60 )
      return AleBfeEngineAccessCheck(a1, v8);
  }
  return 3221225485LL;
}
