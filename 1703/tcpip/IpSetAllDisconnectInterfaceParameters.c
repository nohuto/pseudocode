/*
 * XREFs of IpSetAllDisconnectInterfaceParameters @ 0x1C015BC20
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C0086D18 (IppDereferenceNlClient.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     IppTraceDisconnectInterface @ 0x1C015D6E0 (IppTraceDisconnectInterface.c)
 */

__int64 __fastcall IpSetAllDisconnectInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rsi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *i; // r15
  PIO_WORKITEM *v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r15
  PRTL_AVL_TABLE *v13; // rbx
  KIRQL NewIrql[2]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v16; // [rsp+22h] [rbp-4Eh]
  PRTL_AVL_TABLE *v17; // [rsp+28h] [rbp-48h] BYREF
  _QWORD *v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h]
  _QWORD v20[2]; // [rsp+40h] [rbp-30h] BYREF
  char v21; // [rsp+50h] [rbp-20h]
  _BYTE v22[16]; // [rsp+58h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = 0;
  v3 = a1[2];
  v19 = v3;
  v4 = *(_QWORD *)(v1 + 32);
  if ( *((_DWORD *)a1 + 13) || *((_DWORD *)a1 + 12) != 4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(v1 + 32), 0LL, 1, (_QWORD *)v3);
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      if ( (*(_BYTE *)(v3 + 8) & 1) == 0 || *(_DWORD *)(*((_QWORD *)InterfaceForThread + 5) + 20LL) != 24 )
      {
        v7 = (_QWORD *)(v4 + 480);
        v16 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
        RtlAcquireReadLock((volatile signed __int32 *)(v4 + 464), NewIrql);
        for ( i = *(_QWORD **)(v4 + 480); ; i = (_QWORD *)*i )
        {
          v18 = i;
          if ( i == v7 )
            break;
          v9 = (PIO_WORKITEM *)(i - 2);
          if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                       + 548LL
                                                       + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6))) )
          {
            if ( *((_QWORD *)v9[5] + 22) && v6 != (volatile signed __int32 *)-600LL && *((_DWORD *)v6 + 154) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
              KeLowerIrql(NewIrql[0]);
              if ( (int)IppGetNextAddress(v6, 0LL, (PRTL_AVL_TABLE *)v6 + 75, &v17) >= 0 )
              {
                v12 = v19;
                do
                {
                  v13 = v17;
                  LOBYTE(v10) = *(_BYTE *)(v12 + 8) & 1;
                  LOBYTE(v11) = (*(_BYTE *)(v12 + 8) & 2) != 0;
                  IppTraceDisconnectInterface(v17, v10, v11);
                  v20[0] = v9[4];
                  v20[1] = v13;
                  v21 ^= (v21 ^ *(_BYTE *)(v12 + 8)) & 1;
                  v21 ^= (v21 ^ *(_BYTE *)(v12 + 8)) & 2;
                  (*((void (__fastcall **)(_QWORD *))v9[5] + 22))(v20);
                  memmove(v22, v13[2]->BalancedRoot.Parent, v16);
                  IppDereferenceLocalAddress((__int64)v13);
                }
                while ( (int)IppGetNextAddress(v6, v22, (PRTL_AVL_TABLE *)v6 + 75, &v17) >= 0 );
                i = v18;
                v7 = (_QWORD *)(v4 + 480);
              }
              RtlAcquireReadLock((volatile signed __int32 *)(v4 + 464), NewIrql);
            }
            IppDereferenceNlClient(v9);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 472));
        KeLowerIrql(NewIrql[0]);
      }
      IppDereferenceInterface((PVOID)v6);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v2;
}
