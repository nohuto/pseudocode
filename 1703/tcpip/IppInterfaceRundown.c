/*
 * XREFs of IppInterfaceRundown @ 0x1C00A4C3C
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00A4AF0 (McGenControlCallbackV2.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppGetNextInterface @ 0x1C0076D20 (IppGetNextInterface.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     TcpipEvaluateNlFilter @ 0x1C008E570 (TcpipEvaluateNlFilter.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A464C (IppGetNextSubInterfaceOnInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qxqqqbqqxq @ 0x1C015DE28 (Template_qxqqqbqqxq.c)
 */

__int64 IppInterfaceRundown()
{
  __int64 result; // rax
  __int64 *i; // rdx
  volatile signed __int32 *NextSubInterfaceOnInterface; // rax
  __int64 v3; // r14
  int *j; // rdx
  PRTL_AVL_TABLE *v5; // rsi
  __int64 v6; // rbx
  __int64 *k; // rdx
  volatile signed __int32 *v8; // rax
  __int64 v9; // r14
  __int128 *m; // rdx
  PRTL_AVL_TABLE *v11; // rsi
  __int64 v12; // rbx
  int v13; // [rsp+60h] [rbp-1h]
  KIRQL NewIrql[8]; // [rsp+78h] [rbp+17h] BYREF
  PRTL_AVL_TABLE *v15; // [rsp+80h] [rbp+1Fh] BYREF
  int Parent; // [rsp+88h] [rbp+27h] BYREF
  __int64 v17; // [rsp+90h] [rbp+2Fh] BYREF
  __int128 v18; // [rsp+98h] [rbp+37h] BYREF

  result = (unsigned int)_InterlockedExchangeAdd(&IpModuleStatus, 0);
  if ( (_DWORD)result )
  {
    if ( (_BYTE)Ipv4Global )
    {
      for ( i = 0LL; ; i = &v17 )
      {
        result = (__int64)IppGetNextInterface((__int64)&Ipv4Global, i);
        v6 = result;
        if ( !result )
          break;
        v17 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 404) ^= (*(_BYTE *)(result + 404) ^ (2 * TcpipEvaluateNlFilter(**(_DWORD **)result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v6 + 384), NewIrql);
        NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(v6, 0LL, 0LL);
        if ( NextSubInterfaceOnInterface )
        {
          v3 = *(_QWORD *)(*((_QWORD *)NextSubInterfaceOnInterface + 5) + 16LL);
          IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
        }
        else
        {
          LOBYTE(v3) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
        KeLowerIrql(NewIrql[0]);
        v15 = 0LL;
        if ( v6 != -600 && *(_DWORD *)(v6 + 616) )
        {
          for ( j = 0LL;
                (int)IppGetNextAddress((volatile signed __int32 *)v6, j, (PRTL_AVL_TABLE *)(v6 + 600), &v15) >= 0;
                j = &Parent )
          {
            v5 = v15;
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v6 + 404) & 2) != 0)
              && (dword_1C01E4FD4 & 0x10000) != 0 )
            {
              Template_qxqqqbqqxq(
                *(_QWORD *)v6,
                *(_QWORD *)(v6 + 40),
                v15[2]->BalancedRoot.Parent,
                *(_DWORD *)(v6 + 8),
                v3,
                4,
                (char)v15[2]->BalancedRoot.Parent->Parent,
                0,
                0LL,
                *(_DWORD *)(*(_QWORD *)(v6 + 40) + 32LL),
                **(_DWORD **)v6,
                v13,
                *(_DWORD *)(v6 + 48));
            }
            Parent = (int)v5[2]->BalancedRoot.Parent->Parent;
            IppDereferenceLocalAddress((__int64)v5);
          }
        }
        IppDereferenceInterface((PVOID)v6);
      }
    }
    if ( (_BYTE)Ipv6Global )
    {
      for ( k = 0LL; ; k = &v17 )
      {
        result = (__int64)IppGetNextInterface((__int64)&Ipv6Global, k);
        v12 = result;
        if ( !result )
          break;
        v17 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 404) ^= (*(_BYTE *)(result + 404) ^ (2 * TcpipEvaluateNlFilter(**(_DWORD **)result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v12 + 384), NewIrql);
        v8 = IppGetNextSubInterfaceOnInterface(v12, 0LL, 0LL);
        if ( v8 )
        {
          v9 = *(_QWORD *)(*((_QWORD *)v8 + 5) + 16LL);
          IppDereferenceSubInterface((PVOID)v8);
        }
        else
        {
          LOBYTE(v9) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 392));
        KeLowerIrql(NewIrql[0]);
        v15 = 0LL;
        if ( v12 != -600 && *(_DWORD *)(v12 + 616) )
        {
          for ( m = 0LL;
                (int)IppGetNextAddress((volatile signed __int32 *)v12, m, (PRTL_AVL_TABLE *)(v12 + 600), &v15) >= 0;
                m = &v18 )
          {
            v11 = v15;
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v12 + 404) & 2) != 0)
              && (dword_1C01E4FD4 & 0x10000) != 0 )
            {
              Template_qxqqqbqqxq(
                *(_QWORD *)v12,
                *(_QWORD *)(v12 + 40),
                (unsigned int)v15[2],
                *(_DWORD *)(v12 + 8),
                v9,
                6,
                0,
                *((unsigned __int16 *)off_1C01D7260 + 3),
                (__int64)v15[2]->BalancedRoot.Parent,
                *(_DWORD *)(*(_QWORD *)(v12 + 40) + 32LL),
                **(_DWORD **)v12,
                v13,
                *(_DWORD *)(v12 + 48));
            }
            v18 = *(_OWORD *)&v11[2]->BalancedRoot.Parent->Parent;
            IppDereferenceLocalAddress((__int64)v11);
          }
        }
        IppDereferenceInterface((PVOID)v12);
      }
    }
  }
  return result;
}
