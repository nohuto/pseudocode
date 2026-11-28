/*
 * XREFs of IpGetAllTunnelPhysicalInterface @ 0x1C0014A90
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00152AC (IppCreatePhysicalInterfaceRequest.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rsi
  _DWORD *v4; // r14
  __int64 v5; // rbp
  __int16 v6; // ax
  int v7; // edi
  volatile signed __int32 *v8; // r15
  KIRQL v9; // r13
  _QWORD **v10; // r12
  _QWORD *i; // rbx
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  char v16; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v1 = *a1;
  P = 0LL;
  v3 = (_QWORD *)a1[7];
  v4 = (_DWORD *)a1[2];
  v5 = *(_QWORD *)(v1 + 32);
  if ( !v3 )
    return (unsigned int)-1073741811;
  *v3 = 0LL;
  v3[1] = 0LL;
  v6 = *(_WORD *)v4;
  if ( *(_WORD *)(v5 + 28) != *(_WORD *)v4 || v6 != 23 && v6 != 2 )
    return (unsigned int)-1073741811;
  if ( v4[68] != (unsigned int)PsGetCurrentProcessId() )
    return (unsigned int)-1073741811;
  if ( !*((_DWORD *)a1 + 8) )
  {
    v7 = IppCreatePhysicalInterfaceRequest(a1, v5, &P);
    if ( v7 >= 0 )
    {
      v8 = (volatile signed __int32 *)P;
      v7 = IppProcessPhysicalInterfaceRequest(a1, v5, P);
      if ( *(_DWORD *)v3 != 259 && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        ExFreePoolWithTag(P, 0x676E7049u);
      if ( v7 || *(_DWORD *)v3 != 259 )
      {
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 20648));
        v10 = (_QWORD **)(16LL * ((v4[68] ^ v4[66]) % 7u) + v5 + 20536);
        for ( i = *v10; i != v10; i = (_QWORD *)*i )
        {
          v12 = i - 2;
          if ( !memcmp(v4, i + 8, 0x118uLL) )
            goto LABEL_15;
        }
        v12 = 0LL;
LABEL_15:
        if ( v12 )
        {
          if ( (v12[8] & 8) != 0 )
          {
            v13 = v12[2];
            if ( *(_QWORD **)(v13 + 8) != v12 + 2 || (v14 = (_QWORD *)v12[3], (_QWORD *)*v14 != v12 + 2) )
              __fastfail(3u);
            *v14 = v13;
            *(_QWORD *)(v13 + 8) = v14;
            *((_DWORD *)v12 + 16) &= ~8u;
          }
          KeAcquireSpinLockAtDpcLevel(v12);
          *((_DWORD *)v12 + 16) |= 4u;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 20664));
          RtlCleanupTimerWheelEntry(*(_QWORD *)(v5 + 20656), v12 + 4, &v16);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 20664));
          KeReleaseSpinLockFromDpcLevel(v12);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20648), v9);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
            ExFreePoolWithTag(v12, 0x676E7049u);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20648), v9);
          return (unsigned int)-1073741275;
        }
      }
    }
    return (unsigned int)v7;
  }
  return 3221225485LL;
}
