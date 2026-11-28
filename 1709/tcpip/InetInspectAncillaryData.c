/*
 * XREFs of InetInspectAncillaryData @ 0x1C0065E84
 * Callers:
 *     RawSendMessages @ 0x1C00657D4 (RawSendMessages.c)
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 * Callees:
 *     AleBfeEngineAccessCheck @ 0x1C014BF1C (AleBfeEngineAccessCheck.c)
 */

__int64 __fastcall InetInspectAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4)
{
  int v6; // r11d
  __int64 v7; // r8
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  int v10; // eax

  v6 = a2 != 2 ? 0x29 : 0;
  while ( 1 )
  {
    if ( a4 < 0x10 )
      return 0LL;
    v7 = *a3;
    v8 = a3;
    if ( *a3 < 0x10uLL )
      break;
    v9 = (v7 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v9 < 0x10 || a4 < v9 )
      break;
    a3 = (_QWORD *)((char *)a3 + v9);
    a4 -= (v7 + 7) & 0xFFFFFFF8;
    v10 = *((_DWORD *)v8 + 2);
    if ( v10 == v6 )
    {
      if ( *((_DWORD *)v8 + 3) == 60 )
        return AleBfeEngineAccessCheck(a1, v8);
    }
    else if ( v10 != 0xFFFF || *((_DWORD *)v8 + 3) != 12299 )
    {
      return 3221225485LL;
    }
  }
  return 3221225485LL;
}
