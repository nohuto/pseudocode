/*
 * XREFs of InetInspectAncillaryData @ 0x1C00817B8
 * Callers:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C0143454 (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4)
{
  int v5; // r11d
  __int64 v6; // rdx
  _QWORD *v7; // r10
  unsigned __int64 v8; // rcx

  v5 = a2 != 2 ? 0x29 : 0;
  while ( 1 )
  {
    if ( a4 < 0x10 )
      return 0LL;
    v6 = *a3;
    v7 = a3;
    if ( *a3 < 0x10uLL )
      break;
    v8 = (((v6 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v8 < 0x10 )
      break;
    if ( a4 < v8 )
      break;
    a3 = (_QWORD *)((char *)a3 + v8);
    a4 -= (((v6 - 9) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
    if ( *((_DWORD *)v7 + 2) != v5 )
      break;
    if ( *((_DWORD *)v7 + 3) == 60 )
      return AleBfeEngineAccessCheck(a1, v6);
  }
  return 3221225485LL;
}
