/*
 * XREFs of InetLookupPortEndpoint @ 0x1C0028DF4
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C0028930 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C0196D84 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C0196DEC (ReferenceEndpointInAssignmentIfMatched.c)
 */

unsigned __int64 __fastcall InetLookupPortEndpoint(_QWORD *a1, __int16 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int16 v5; // dx
  __int64 v8; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rdi
  char v15; // si
  __int64 (__fastcall *v16)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v17; // rax
  __int16 v18; // cx
  unsigned __int8 (__fastcall *v19)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v20)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+90h] [rbp+8h]
  __int16 v24; // [rsp+98h] [rbp+10h] BYREF

  v5 = __ROR2__(a2, 8);
  v8 = (unsigned __int8)v5;
  v10 = a1[((unsigned __int64)v5 >> 8) + 29];
  v23 = v10;
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  v12 = 0LL;
  if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_WORD *)(v10 + 16) )
  {
    v13 = *(_QWORD *)(v10 + 24) + 24 * v8;
    if ( !*(_QWORD *)(v13 + 8)
      || (*(_DWORD *)v13 & 8) == 0
      || !*(_QWORD *)(v13 + 16)
      || (v14 = LookupEndpointFromPerProcEndpointTable(v13, a3, a4)) == 0
      || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)a1, v14, a3, a4, a5) )
    {
      v14 = *(_QWORD *)(v13 + 8);
      if ( v14 )
      {
        v15 = a5;
        do
        {
          if ( (v14 & 3) != 0 )
          {
            v16 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *))a1[14];
            if ( v16 )
            {
              LOBYTE(v11) = v14 & 3;
              v17 = v16(v14 & 0xFFFFFFFFFFFFFFFCuLL, v11, &v24);
              v18 = v24;
            }
            else
            {
              v18 = 0;
              v24 = 0;
              v17 = 0LL;
            }
            if ( v17 != -1
              && (!v18 || v18 == *(_WORD *)(a3 + 24))
              && (!v17 || v17 == *(_QWORD *)(a4 + 16))
              && v15 == (v14 & 3) )
            {
              v19 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))a1[17];
              if ( !v19 || (LOBYTE(v11) = v14 & 3, v19(v14 & 0xFFFFFFFFFFFFFFFCuLL, v11, 0LL)) )
              {
                v20 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))a1[16];
                if ( !v20 )
                  break;
                LOBYTE(v11) = v14 & 3;
                if ( v20(v14 & 0xFFFFFFFFFFFFFFFCuLL, v11, a3, a4, 0LL) )
                  break;
              }
            }
          }
          v14 = *(_QWORD *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v14 );
        v10 = v23;
      }
    }
    v12 = v14;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
  return v12 & 0xFFFFFFFFFFFFFFFCuLL;
}
