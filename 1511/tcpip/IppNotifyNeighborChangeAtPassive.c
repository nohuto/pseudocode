/*
 * XREFs of IppNotifyNeighborChangeAtPassive @ 0x1C0157DE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013850C (IppInspectNeighborDiscoveryComplete.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C01674A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 */

void __fastcall IppNotifyNeighborChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rbx
  unsigned int v2; // esi
  __int64 v4; // rdi
  int *v5; // r13
  __int64 v6; // r15
  __int64 v7; // r12
  __int128 v8; // xmm0
  __int64 v9; // xmm1_8
  int v10; // ecx
  bool v11; // zf
  KIRQL NewIrql[2]; // [rsp+28h] [rbp-49h] BYREF
  _OWORD v13[4]; // [rsp+38h] [rbp-39h] BYREF
  int v14; // [rsp+78h] [rbp+7h] BYREF
  __int64 v15; // [rsp+80h] [rbp+Fh]
  __int64 v16; // [rsp+88h] [rbp+17h]
  _BYTE v17[16]; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = P[2];
  v2 = 0;
  v4 = *(_QWORD *)(v1 + 8);
  v5 = *(int **)v4;
  v6 = *(_QWORD *)(*(_QWORD *)v4 + 120LL);
  v7 = *(_QWORD *)(v6 + 20344);
  *(_WORD *)NewIrql = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  if ( *((_BYTE *)P + 28) )
  {
    memset(v13, 0, sizeof(v13));
    *(_QWORD *)&v13[0] = *(_QWORD *)v7;
    WORD4(v13[0]) = 11;
    HIDWORD(v13[0]) = *((_DWORD *)P + 6);
    v14 = *v5;
    v15 = *(_QWORD *)(v4 + 16);
    v16 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 16LL);
    memmove(v17, (const void *)(v1 + 208), *(unsigned __int16 *)NewIrql);
    v8 = *((_OWORD *)P + 2);
    v9 = P[6];
    v10 = 40;
    *(_QWORD *)&v13[1] = &v14;
    v11 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
    v13[2] = v8;
    *(_QWORD *)&v13[3] = v9;
    if ( v11 )
      v10 = 32;
    DWORD2(v13[1]) = v10;
    DWORD2(v13[3]) = *v5;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)(v7 + 8) + 8LL))(v13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 144), 0xFFFFFFFE) == 3 )
      KeSetEvent((PRKEVENT)(v7 + 152), 0, 0);
    IppDereferenceNsiClientContext(v6);
  }
  else
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 288), NewIrql);
    if ( (*(_BYTE *)(v1 + 69) & 8) != 0 )
      v2 = *(_DWORD *)(v1 + 64);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
    KeLowerIrql(NewIrql[0]);
    IppInspectNeighborDiscoveryComplete(v1, v2);
    IppDiscoverPhysicalInterfaceRequestComplete(v2, v1);
  }
  IppDereferenceNeighbor(v1);
  ExFreePoolWithTag(P, 0);
}
