/*
 * XREFs of IppInterfaceRundown @ 0x1C008FB14
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C008F9D0 (McGenControlCallbackV2.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0021750 (IppGetNextInterface.c)
 *     TcpipEvaluateNlFilter @ 0x1C00A1718 (TcpipEvaluateNlFilter.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00AFECC (IppGetNextSubInterfaceOnInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qxqqqbq @ 0x1C015A304 (Template_qxqqqbq.c)
 */

unsigned __int64 IppInterfaceRundown()
{
  unsigned __int64 result; // rax
  __int64 *i; // rdx
  _QWORD *NextSubInterfaceOnInterface; // rax
  __int64 v3; // r14
  int *j; // rdx
  __int64 v5; // rsi
  int v6; // r8d
  volatile signed __int32 *v7; // rbx
  __int64 *k; // rdx
  _QWORD *v9; // rax
  __int64 v10; // r14
  __int128 *m; // rdx
  __int64 v12; // rsi
  volatile signed __int32 *v13; // rbx
  KIRQL NewIrql[8]; // [rsp+58h] [rbp+17h] BYREF
  __int64 v15; // [rsp+60h] [rbp+1Fh] BYREF
  int v16; // [rsp+68h] [rbp+27h] BYREF
  __int64 v17; // [rsp+70h] [rbp+2Fh] BYREF
  __int128 v18; // [rsp+78h] [rbp+37h] BYREF

  result = (unsigned int)_InterlockedExchangeAdd(&IpModuleStatus, 0);
  if ( (_DWORD)result )
  {
    if ( (_BYTE)Ipv4Global )
    {
      for ( i = 0LL; ; i = &v17 )
      {
        result = (unsigned __int64)IppGetNextInterface((__int64)&Ipv4Global, i);
        v7 = (volatile signed __int32 *)result;
        if ( !result )
          break;
        v17 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 404) ^= (*(_BYTE *)(result + 404) ^ (2 * TcpipEvaluateNlFilter(**(unsigned int **)result))) & 2;
        RtlAcquireReadLock(v7 + 96, NewIrql);
        NextSubInterfaceOnInterface = (_QWORD *)IppGetNextSubInterfaceOnInterface(v7, 0LL, 0LL);
        if ( NextSubInterfaceOnInterface )
        {
          v3 = *(_QWORD *)(NextSubInterfaceOnInterface[5] + 16LL);
          IppDereferenceSubInterface(NextSubInterfaceOnInterface);
        }
        else
        {
          LOBYTE(v3) = 0;
        }
        _InterlockedDecrement(v7 + 98);
        KeLowerIrql(NewIrql[0]);
        v15 = 0LL;
        if ( v7 != (volatile signed __int32 *)-600LL && *((_DWORD *)v7 + 154) )
        {
          for ( j = 0LL; (int)IppGetNextAddress(v7, j, v7 + 150, &v15) >= 0; j = &v16 )
          {
            v5 = v15;
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (v7[101] & 2) != 0)
              && (dword_1C01CFF34 & 0x10000) != 0 )
            {
              Template_qxqqqbq(
                *((_QWORD *)v7 + 5),
                (unsigned int)&IP_INTERFACE_RUNDOWN,
                v6,
                *((_DWORD *)v7 + 2),
                v3,
                4,
                ***(_DWORD ***)(v15 + 16),
                0,
                0LL,
                *(_DWORD *)(*((_QWORD *)v7 + 5) + 32LL));
            }
            v16 = ***(_DWORD ***)(v5 + 16);
            IppDereferenceLocalAddress(v5);
          }
        }
        IppDereferenceInterface((PVOID)v7);
      }
    }
    if ( (_BYTE)Ipv6Global )
    {
      for ( k = 0LL; ; k = &v17 )
      {
        result = (unsigned __int64)IppGetNextInterface((__int64)&Ipv6Global, k);
        v13 = (volatile signed __int32 *)result;
        if ( !result )
          break;
        v17 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 404) ^= (*(_BYTE *)(result + 404) ^ (2 * TcpipEvaluateNlFilter(**(unsigned int **)result))) & 2;
        RtlAcquireReadLock(v13 + 96, NewIrql);
        v9 = (_QWORD *)IppGetNextSubInterfaceOnInterface(v13, 0LL, 0LL);
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9[5] + 16LL);
          IppDereferenceSubInterface(v9);
        }
        else
        {
          LOBYTE(v10) = 0;
        }
        _InterlockedDecrement(v13 + 98);
        KeLowerIrql(NewIrql[0]);
        v15 = 0LL;
        if ( v13 != (volatile signed __int32 *)-600LL && *((_DWORD *)v13 + 154) )
        {
          for ( m = 0LL; (int)IppGetNextAddress(v13, m, v13 + 150, &v15) >= 0; m = &v18 )
          {
            v12 = v15;
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (v13[101] & 2) != 0)
              && (dword_1C01CFF34 & 0x10000) != 0 )
            {
              Template_qxqqqbq(
                *((_QWORD *)v13 + 5),
                (unsigned int)&IP_INTERFACE_RUNDOWN,
                *((unsigned __int16 *)off_1C01C2250 + 3),
                *((_DWORD *)v13 + 2),
                v10,
                6,
                0,
                *((unsigned __int16 *)off_1C01C2250 + 3),
                **(_QWORD **)(v15 + 16),
                *(_DWORD *)(*((_QWORD *)v13 + 5) + 32LL));
            }
            v18 = *(_OWORD *)**(_QWORD **)(v12 + 16);
            IppDereferenceLocalAddress(v12);
          }
        }
        IppDereferenceInterface((PVOID)v13);
      }
    }
  }
  return result;
}
