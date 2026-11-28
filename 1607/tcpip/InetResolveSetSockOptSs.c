/*
 * XREFs of InetResolveSetSockOptSs @ 0x1C005D5C8
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0082BC0 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetResolveSetSockOptSs(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        __int64 *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _QWORD *v9; // rbx
  __int64 *v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h]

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
      v17 = v9[3];
      v11 = v9 + 4;
      v10 = a7;
      v9 += 2;
      *a7 = v17;
    }
    *a9 = v11;
  }
  else
  {
    v10 = a7;
    *a7 = a2;
    *a9 = a1 + 1;
  }
  v12 = *v10;
  if ( !*v10 )
    return (unsigned int)-1073741808;
  if ( *v9 )
  {
    v15 = 0;
    *a8 = *v9;
  }
  else
  {
    v19 = 0LL;
    v18 = *(_QWORD *)(v12 + 40);
    v13 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v12 + 48) + 272LL))(&v18);
    v14 = 0LL;
    v15 = v13;
    if ( v13 >= 0 )
      v14 = v19;
    *v9 = v14;
    if ( v13 >= 0 )
      *a8 = v14;
  }
  return v15;
}
