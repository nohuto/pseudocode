/*
 * XREFs of IpSetAllDisconnectInterfaceParameters @ 0x1C0165E30
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppDereferenceNlClient @ 0x1C000BDA8 (IppDereferenceNlClient.c)
 *     IppGetNextAddress @ 0x1C000E9EC (IppGetNextAddress.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     IppTraceDisconnectInterface @ 0x1C0167DBC (IppTraceDisconnectInterface.c)
 */

__int64 __fastcall IpSetAllDisconnectInterfaceParameters(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  __int64 v3; // rbx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v5; // r14
  _QWORD *v6; // rbx
  _QWORD *i; // r15
  PIO_WORKITEM *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r15
  PRTL_AVL_TABLE *v12; // rbx
  KIRQL NewIrql[2]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v15; // [rsp+22h] [rbp-4Eh]
  PRTL_AVL_TABLE *v16; // [rsp+28h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+30h] [rbp-40h]
  __int64 v18; // [rsp+38h] [rbp-38h]
  _QWORD v19[2]; // [rsp+40h] [rbp-30h] BYREF
  char v20; // [rsp+50h] [rbp-20h]
  _BYTE v21[16]; // [rsp+58h] [rbp-18h] BYREF

  v1 = 0;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) != 4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 16);
    v18 = v3;
    InterfaceForThread = IppFindInterfaceForThread(v2, 0LL, 1, (_QWORD *)v3);
    v5 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      if ( (*(_BYTE *)(v3 + 8) & 1) == 0 || *(_DWORD *)(*((_QWORD *)InterfaceForThread + 5) + 20LL) != 24 )
      {
        v6 = (_QWORD *)(v2 + 480);
        v15 = *(_WORD *)(*(_QWORD *)(v2 + 16) + 6LL);
        RtlAcquireReadLock((volatile signed __int32 *)(v2 + 464), NewIrql);
        for ( i = *(_QWORD **)(v2 + 480); ; i = (_QWORD *)*i )
        {
          v17 = i;
          if ( i == v6 )
            break;
          v8 = (PIO_WORKITEM *)(i - 2);
          if ( RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                       + 548LL
                                                       + ((unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6))) )
          {
            if ( *((_QWORD *)v8[5] + 22) && v5 != (volatile signed __int32 *)-600LL && *((_DWORD *)v5 + 154) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v2 + 472));
              KeLowerIrql(NewIrql[0]);
              if ( (int)IppGetNextAddress(v5, 0LL, (PRTL_AVL_TABLE *)v5 + 75, &v16) >= 0 )
              {
                v11 = v18;
                do
                {
                  v12 = v16;
                  LOBYTE(v9) = *(_BYTE *)(v11 + 8) & 1;
                  LOBYTE(v10) = (*(_BYTE *)(v11 + 8) & 2) != 0;
                  IppTraceDisconnectInterface(v16, v9, v10);
                  v19[0] = v8[4];
                  v19[1] = v12;
                  v20 ^= (v20 ^ *(_BYTE *)(v11 + 8)) & 1;
                  v20 ^= (v20 ^ *(_BYTE *)(v11 + 8)) & 2;
                  (*((void (__fastcall **)(_QWORD *))v8[5] + 22))(v19);
                  memmove(v21, v12[2]->BalancedRoot.Parent, v15);
                  IppDereferenceLocalAddress((__int64)v12);
                }
                while ( (int)IppGetNextAddress(v5, v21, (PRTL_AVL_TABLE *)v5 + 75, &v16) >= 0 );
                i = v17;
                v6 = (_QWORD *)(v2 + 480);
              }
              RtlAcquireReadLock((volatile signed __int32 *)(v2 + 464), NewIrql);
            }
            IppDereferenceNlClient(v8);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 472));
        KeLowerIrql(NewIrql[0]);
      }
      IppDereferenceInterface((PVOID)v5);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v1;
}
