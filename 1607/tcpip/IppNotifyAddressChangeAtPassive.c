/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C00A61A0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNsiClientContext @ 0x1C001C38C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     IppScheduleWolWorkItem @ 0x1C009666C (IppScheduleWolWorkItem.c)
 *     IppDereferenceNlClient @ 0x1C00A65B0 (IppDereferenceNlClient.c)
 *     IppGetEffectiveDadState @ 0x1C00A6AA8 (IppGetEffectiveDadState.c)
 *     IppUpdateFlAddressList @ 0x1C00A9B5C (IppUpdateFlAddressList.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  int v1; // r12d
  __int64 v2; // rdi
  bool v4; // r14
  bool v5; // si
  __int64 v6; // r15
  _DWORD *v7; // r8
  int ScopeId; // ebx
  int v9; // ecx
  bool v10; // zf
  __int64 v11; // rcx
  __int16 v12; // ax
  __int64 v13; // rdx
  int v14; // ebx
  _QWORD *v15; // rbx
  _QWORD *v16; // r12
  void (__fastcall *v17)(_QWORD *); // rax
  __int64 *v18; // rbx
  void (__fastcall *v19)(_QWORD *); // rax
  void (__fastcall *v20)(_QWORD *); // rax
  int v21; // ecx
  KIRQL NewIrql[8]; // [rsp+28h] [rbp-89h] BYREF
  __int64 v23; // [rsp+30h] [rbp-81h]
  unsigned int Size; // [rsp+38h] [rbp-79h]
  int Size_4; // [rsp+3Ch] [rbp-75h]
  __int64 *v26; // [rsp+40h] [rbp-71h]
  __int64 v27; // [rsp+48h] [rbp-69h]
  _QWORD v28[2]; // [rsp+50h] [rbp-61h] BYREF
  int v29; // [rsp+60h] [rbp-51h]
  int v30; // [rsp+64h] [rbp-4Dh]
  _QWORD v31[8]; // [rsp+68h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+Fh] BYREF
  _QWORD v34[2]; // [rsp+C8h] [rbp+17h] BYREF

  v33 = 0LL;
  v2 = P[2];
  v34[0] = 0LL;
  LOBYTE(v1) = 0;
  v34[1] = 0LL;
  v4 = 0;
  Size_4 = v1;
  v5 = 0;
  v26 = *(__int64 **)(v2 + 8);
  v27 = *v26;
  v6 = *(_QWORD *)(v27 + 40);
  Size = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v23 = *(_QWORD *)(v6 + 17424);
  *(_DWORD *)&NewIrql[4] = IppGetEffectiveDadState(v2);
  ScopeId = IppGetScopeId(v7, **(_QWORD **)(v2 + 16));
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 17432)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v23 + 80)) )
    {
      memset(v31, 0, sizeof(v31));
      v31[0] = *(_QWORD *)v23;
      LOWORD(v31[1]) = 10;
      HIDWORD(v31[1]) = *((_DWORD *)P + 6);
      v31[2] = &v33;
      v33 = v26[2];
      memmove(v34, **(const void ***)(v2 + 16), Size);
      v9 = 24;
      v10 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
      LODWORD(v31[4]) = 1;
      if ( v10 )
        v9 = 16;
      v31[5] = &NewIrql[4];
      v31[6] = 0x400000004LL;
      LODWORD(v31[3]) = v9;
      LODWORD(v31[7]) = *(_DWORD *)v27;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 8) + 8LL))(v31);
      v11 = v23;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 80), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v11 + 88), 0, 0);
    }
    IppDereferenceNsiClientContext(v6);
  }
  if ( *(_DWORD *)(v2 + 104) == 4 && *((_DWORD *)v26 + 8) )
  {
    v4 = (*(_WORD *)(v2 + 56) & 2) == 0;
    v12 = *(_WORD *)(v2 + 56) | 2;
  }
  else
  {
    v5 = (*(_WORD *)(v2 + 56) & 2) != 0;
    v12 = *(_WORD *)(v2 + 56) & 0xFFFD;
  }
  v13 = *(_QWORD *)(v2 + 16);
  *(_WORD *)(v2 + 56) = v12;
  v14 = ScopeId & 0xFFFFFFF;
  if ( v14 != (*(_DWORD *)(v13 + 8) & 0xFFFFFFF) )
  {
    v5 = 1;
    v4 = 1;
    *(_DWORD *)(v13 + 8) = v14 | *(_DWORD *)(v13 + 8) & 0xF0000000;
  }
  v15 = (_QWORD *)(v6 + 464);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 448), NewIrql);
  if ( (_QWORD *)*v15 != v15 )
  {
    v16 = (_QWORD *)*v15;
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v16 - 2)
                                                   + 532LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v16[3] + 4LL) << 6))) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 456));
        KeLowerIrql(NewIrql[0]);
        v28[0] = v16[2];
        v29 = *(_DWORD *)&NewIrql[4];
        v28[1] = v2;
        v30 = 255;
        if ( v5 )
        {
          v20 = *(void (__fastcall **)(_QWORD *))(v16[3] + 80LL);
          if ( v20 )
            v20(v28);
        }
        if ( v4 )
        {
          v19 = *(void (__fastcall **)(_QWORD *))(v16[3] + 72LL);
          if ( v19 )
            v19(v28);
        }
        v30 = *((_DWORD *)P + 6);
        v17 = *(void (__fastcall **)(_QWORD *))(v16[3] + 88LL);
        if ( v17 )
          v17(v28);
        NewIrql[0] = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 448));
        IppDereferenceNlClient(v16 - 2);
      }
      v16 = (_QWORD *)*v16;
    }
    while ( v16 != (_QWORD *)(v6 + 464) );
    LOBYTE(v1) = Size_4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 456));
  KeLowerIrql(NewIrql[0]);
  if ( (v4 ^ v5) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v2 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    v18 = v26;
    RtlAcquireWriteLock((__int64)(v26 + 48), &LockHandle);
    if ( (*((_BYTE *)v18 + 420) & 4) != 0 && !*((_DWORD *)P + 6) )
    {
      v21 = *(_DWORD *)(v2 + 104);
      if ( v21 >= 3 )
      {
        LOBYTE(v1) = 8;
        if ( v21 == 3 )
          LOBYTE(v1) = 40;
        IppScheduleWolWorkItem(0LL, v2, v1);
      }
    }
    if ( (*(_BYTE *)(v2 + 56) & 0x20) != 0 && *((_DWORD *)P + 6) == 2
      || !*((_DWORD *)P + 6) && *(_DWORD *)(v2 + 104) == 2 )
    {
      IppScheduleWolWorkItem(0LL, v2, v1 | 0x10);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceLocalAddress(v2);
  ExFreePoolWithTag(P, 0x676E7049u);
}
