/*
 * XREFs of USBPORT_Core_iRemovePriorityTransfer @ 0x1C0011CE0
 * Callers:
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0011230 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0036500 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     MPf_NotifyTransferQueueState @ 0x1C0009A38 (MPf_NotifyTransferQueueState.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 */

int __fastcall USBPORT_Core_iRemovePriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  ULONG_PTR i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  int v14; // ecx
  bool v15; // zf
  unsigned int v16; // ebp
  __int64 v17; // rax
  unsigned int v18; // r14d
  KIRQL v19; // bl
  _QWORD *v20; // rax
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // r13
  __int64 v28; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  for ( i = *(_QWORD *)(v2 + 4376); i != v2 + 4376; i = *(_QWORD *)i )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v7 = 810373748;
      *(_QWORD *)(v7 + 8) = i;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = i;
    }
    if ( *(_DWORD *)(i + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, i, 0x63706458uLL, 0LL);
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v9 = 843928180;
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(i + 232);
      *(_QWORD *)(v9 + 16) = a2;
      *(_QWORD *)(v9 + 24) = i;
    }
    v10 = *(_QWORD *)(i + 232);
    if ( v10 && v10 == a2 )
    {
      v22 = *(_QWORD *)(a1 + 64);
      v23 = *(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v24 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v24 = 860705396;
        *(_QWORD *)(v24 + 8) = v23;
        *(_QWORD *)(v24 + 16) = 0LL;
        *(_QWORD *)(v24 + 24) = i;
      }
      v25 = *(_QWORD *)(a1 + 64);
      if ( v23 == v2 + 4432 )
      {
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v26 = 877482612;
          *(_QWORD *)(v26 + 8) = 0LL;
          *(_QWORD *)(v26 + 16) = 0LL;
          *(_QWORD *)(v26 + 24) = i;
        }
        *(_QWORD *)(i + 232) = 0LL;
      }
      else
      {
        v27 = v23 - 16;
        if ( *(_QWORD *)(v25 + 40) )
        {
          v28 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v28 = 894259828;
          *(_QWORD *)(v28 + 8) = v27;
          *(_QWORD *)(v28 + 16) = 0LL;
          *(_QWORD *)(v28 + 24) = i;
        }
        USBPORT_AssertSig(v27, *(_DWORD *)(v27 + 48), 0x43787254u);
        *(_QWORD *)(i + 232) = v27;
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 16);
  v12 = (_QWORD *)(a2 + 16);
  v13 = *(_QWORD **)(a2 + 24);
  if ( *(_QWORD *)(v11 + 8) != a2 + 16 || (_QWORD *)*v13 != v12 )
    __fastfail(3u);
  *v13 = v11;
  *(_QWORD *)(v11 + 8) = v13;
  *v12 = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v14 = *(_DWORD *)(a2 + 124);
  if ( v14 == 1 )
    goto LABEL_13;
  if ( v14 )
  {
    v21 = v14 - 2;
    if ( !v21 )
    {
LABEL_13:
      v15 = (*(_DWORD *)(v2 + 4472))-- == 1;
      v16 = *(_DWORD *)(v2 + 4472);
      if ( v15 )
      {
        v17 = *(_QWORD *)(v2 + 1096);
        v18 = *(_DWORD *)(v2 + 4476);
        if ( *(_DWORD *)(v17 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v17 + 728) )
          {
            v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 728LL))(
              *(_QWORD *)(v2 + 1088),
              v16,
              v18);
            KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v19);
          }
        }
      }
      goto LABEL_17;
    }
    if ( v21 != 1 )
      goto LABEL_17;
  }
  v15 = (*(_DWORD *)(v2 + 4476))-- == 1;
  if ( v15 )
    MPf_NotifyTransferQueueState((_QWORD *)v2, *(_DWORD *)(v2 + 4472), *(_DWORD *)(v2 + 4476));
LABEL_17:
  v20 = (_QWORD *)(v2 + 4432);
  if ( (_QWORD *)*v20 == v20 )
    LODWORD(v20) = KeSetEvent((PRKEVENT)(v2 + 4448), 0, 0);
  return (int)v20;
}
