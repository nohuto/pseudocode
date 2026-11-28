/*
 * XREFs of InetResolveSetSockOptSs @ 0x1C0011CA4
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C00114B4 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0011878 (TcpSetSockOptListener.c)
 * Callees:
 *     InetInitializeSessionInformationAf @ 0x1C0011FC0 (InetInitializeSessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetResolveSetSockOptSs(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _QWORD *v9; // rbx
  _QWORD *v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rax
  int v13; // r8d

  v9 = a1;
  if ( !a4 || a5 )
  {
    if ( a6 )
    {
      if ( a5 )
      {
        *a7 = 0LL;
        *a9 = 0LL;
        return (unsigned int)-1073741808;
      }
      v10 = a7;
      v11 = a1 + 1;
      *a7 = a2;
    }
    else
    {
      if ( !a1[3] )
        a1[3] = InetFindAndReferenceAf(a3, 2LL);
      v12 = v9[3];
      v11 = v9 + 4;
      v10 = a7;
      v9 += 2;
      *a7 = v12;
    }
    *a9 = v11;
  }
  else
  {
    v10 = a7;
    *a7 = a2;
    *a9 = a1 + 1;
  }
  if ( !*v10 )
    return (unsigned int)-1073741808;
  if ( *v9 )
  {
    v13 = 0;
    *a8 = *v9;
  }
  else
  {
    v13 = InetInitializeSessionInformationAf(*v10, v9);
    if ( v13 >= 0 )
      *a8 = *v9;
  }
  return (unsigned int)v13;
}
