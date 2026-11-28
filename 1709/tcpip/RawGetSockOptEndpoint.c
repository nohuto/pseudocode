/*
 * XREFs of RawGetSockOptEndpoint @ 0x1C013D878
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0011410 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     InetGetSockOptSs @ 0x1C009CB00 (InetGetSockOptSs.c)
 *     InetQueryPathInfoAf @ 0x1C00A93E8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall RawGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  __int16 v10; // di
  int SockOptSs; // ebx
  int v12; // eax
  int v13; // edx
  __int64 v14; // rbx
  __int64 v15; // rcx
  int *v16; // rax
  int v17; // ecx
  KIRQL NewIrql[16]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v20[18]; // [rsp+60h] [rbp-C8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
  v10 = 0;
  if ( a2 != 41 )
  {
    if ( !a2 && a3 == 73 )
      goto LABEL_11;
    if ( a2 == 0xFFFF )
    {
      switch ( a3 )
      {
        case 32:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 5;
          goto LABEL_42;
        case 4:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 7;
          goto LABEL_42;
        case -5:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 8;
          goto LABEL_42;
        case 12292:
          if ( a5 < 4 )
            goto LABEL_4;
          v16 = *(int **)(a1 + 96);
          if ( v16 )
            *a4 = *v16;
          else
            *a4 = 0;
          goto LABEL_38;
        case 8195:
          if ( a5 < 4 )
            goto LABEL_4;
          v17 = 65515;
          if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) == 23 )
            v17 = 0xFFFF;
          *a4 = v17;
LABEL_38:
          *a6 = 4LL;
LABEL_43:
          SockOptSs = 0;
          goto LABEL_48;
        case 16:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 9;
LABEL_42:
          *(_BYTE *)a4 = v12 & 1;
          *a6 = 1LL;
          goto LABEL_43;
      }
    }
LABEL_7:
    v13 = *(_DWORD *)(a1 + 24);
    if ( (v13 & 1) != 0 )
    {
      v10 = *(_WORD *)(a1 + 104);
    }
    else if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 || (v13 & 8) != 0 )
    {
      v10 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
    }
    SockOptSs = InetGetSockOptSs(
                  (_QWORD *)(a1 + 168),
                  *(_QWORD *)(a1 + 56),
                  (__int64)RawInetTransport,
                  v10,
                  (*(_DWORD *)(a1 + 24) & 0x10) != 0,
                  a2,
                  a3,
                  (__int64)a4,
                  a5,
                  (__int64)a6);
    goto LABEL_48;
  }
  if ( a3 == 27 )
  {
    if ( !a5 )
    {
LABEL_4:
      SockOptSs = -1073741306;
      goto LABEL_48;
    }
    v12 = *(_DWORD *)(a1 + 24) >> 3;
    goto LABEL_42;
  }
  if ( a3 != 72 )
    goto LABEL_7;
LABEL_11:
  if ( a5 < 4 )
    goto LABEL_4;
  if ( (*(_DWORD *)(a1 + 24) & 0x40) != 0 && (v14 = *(_QWORD *)(a1 + 208)) != 0 )
  {
    memset(v20, 0, 0x88uLL);
    SockOptSs = InetQueryPathInfoAf(*(_QWORD *)(a1 + 56), v14, 0LL, *(_QWORD *)(a1 + 88), (__int64)v20, 0LL);
    if ( SockOptSs >= 0 )
    {
      *a4 = v20[3];
      v15 = v20[14];
      *a6 = 4LL;
      if ( v15 )
        (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 48LL) + 160LL))();
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_48:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql[0]);
  return (unsigned int)SockOptSs;
}
