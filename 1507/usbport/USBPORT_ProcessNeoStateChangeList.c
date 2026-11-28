/*
 * XREFs of USBPORT_ProcessNeoStateChangeList @ 0x1C0001360
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001000 (USBPORT_DM_TimerDpc.c)
 *     USBPORT_SuspendController @ 0x1C000337C (USBPORT_SuspendController.c)
 *     USBPORT_SuspendDM_Timer @ 0x1C00034F0 (USBPORT_SuspendDM_Timer.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0017C40 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_IsrDpc @ 0x1C001B1F0 (USBPORT_IsrDpc.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_iEndpointRemoveStateList @ 0x1C0014C8C (USBPORT_iEndpointRemoveStateList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     MPf_GetEndpointStatus @ 0x1C002FEB0 (MPf_GetEndpointStatus.c)
 */

void __fastcall USBPORT_ProcessNeoStateChangeList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 TimeIncrement; // r10
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v7; // ebp
  KIRQL v8; // r13
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // r13
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  _DWORD *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  KIRQL v27; // si
  int v28; // edi
  bool v29; // zf
  int v30; // eax
  unsigned int v31; // ebp
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  _DWORD *v41; // [rsp+30h] [rbp-58h]
  KIRQL v42; // [rsp+90h] [rbp+8h]
  unsigned int v43; // [rsp+A0h] [rbp+18h]
  _QWORD *v44; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  TimeIncrement = KeQueryTimeIncrement();
  v4 = MEMORY[0xFFFFF78000000320];
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 8) = SHIDWORD(v4);
    *(_QWORD *)(v6 + 16) = (unsigned int)v4;
    *(_DWORD *)v6 = 812083299;
    *(_QWORD *)(v6 + 24) = TimeIncrement;
  }
  v7 = 0;
  v43 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(v1 + 1096) + 232LL) )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v10 = (KSPIN_LOCK *)(v1 + 2336);
    if ( (*(_DWORD *)(v1 + 1332) & 2) != 0 )
    {
      v7 = -1;
      v43 = -1;
      KeReleaseSpinLock(v10, v9);
    }
    else
    {
      KeReleaseSpinLock(v10, v9);
      if ( (*(_DWORD *)(v1 + 1676) & 0x46) != 0 )
        v7 = -1;
      else
        v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v1 + 1096) + 232LL))(*(_QWORD *)(v1 + 1088));
      v43 = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v8);
  }
  v11 = *(_QWORD *)(a1 + 64);
  v12 = (_QWORD *)(v1 + 4568);
  v13 = *(_QWORD **)(v1 + 4568);
  v44 = v13;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v14 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v14 = 728982894;
    *(_QWORD *)(v14 + 8) = v13;
    *(_QWORD *)(v14 + 16) = v12;
    *(_QWORD *)(v14 + 24) = v7;
  }
  if ( v13 != v12 )
  {
    while ( 1 )
    {
      v21 = v13 - 41;
      v41 = v13 - 41;
      if ( *((_DWORD *)v13 - 78) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v13 - 41), 0x50456368uLL, 0LL);
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 846423406;
        *(_QWORD *)(v23 + 8) = v13;
        *(_QWORD *)(v23 + 16) = v21;
        *(_QWORD *)(v23 + 24) = 0LL;
      }
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 1399285859;
        *(_QWORD *)(v25 + 8) = v21;
        *(_QWORD *)(v25 + 16) = v7;
        *(_QWORD *)(v25 + 24) = (unsigned int)v21[21];
      }
      if ( v21[24] == 11 )
        break;
      if ( (v21[8] & 0x40) != 0 )
      {
        v26 = *(_QWORD *)(v1 + 1096);
        if ( *(_DWORD *)(v26 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v26 + 736) )
          {
            if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
              break;
            v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
            v28 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v1 + 1096) + 736LL))(
                    *(_QWORD *)(v1 + 1088),
                    v41 + 178);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v27);
            v21 = v41;
            v29 = v28 == 0;
            v13 = v44;
            if ( !v29 )
              break;
          }
        }
      }
      if ( (v21[8] & 0x20) != 0 )
      {
        v34 = v21[21];
        if ( v34 == -1 || v43 - v34 - 1 < 0x7FFFFFFF )
        {
          v37 = *(_QWORD *)(a1 + 64);
          v31 = 6;
          if ( *(_QWORD *)(v37 + 40) )
          {
            v38 = *(_QWORD *)(v37 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
            *(_DWORD *)v38 = 879977838;
            *(_QWORD *)(v38 + 8) = v43;
            *(_QWORD *)(v38 + 16) = v21;
            *(_QWORD *)(v38 + 24) = (unsigned int)v21[21];
          }
          goto LABEL_38;
        }
        if ( (unsigned int)MPf_GetEndpointStatus(v1, v21) == 101 )
        {
          v35 = *(_QWORD *)(a1 + 64);
          v31 = 6;
          if ( *(_QWORD *)(v35 + 40) )
          {
            v36 = *(_QWORD *)(v35 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
            *(_DWORD *)v36 = 896755054;
            *(_QWORD *)(v36 + 8) = 0LL;
            *(_QWORD *)(v36 + 16) = v21;
            *(_QWORD *)(v36 + 24) = 101LL;
          }
          goto LABEL_38;
        }
      }
      v30 = *(_DWORD *)(v1 + 1676);
      if ( (v30 & 2) != 0 || (v30 & 4) != 0 )
      {
        v39 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v39 + 40) )
        {
          v40 = *(_QWORD *)(v39 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
          *(_DWORD *)v40 = 913532270;
          *(_QWORD *)(v40 + 8) = 0LL;
          *(_QWORD *)(v40 + 16) = v21;
          *(_QWORD *)(v40 + 24) = 0LL;
        }
        v31 = 10;
        goto LABEL_38;
      }
      v13 = (_QWORD *)*v13;
      v44 = v13;
LABEL_35:
      v7 = v43;
      if ( v13 == v12 )
        goto LABEL_13;
    }
    v31 = 6;
LABEL_38:
    v32 = *(_QWORD *)(a1 + 64);
    v13 = (_QWORD *)*v13;
    v44 = v13;
    if ( *(_QWORD *)(v32 + 40) )
    {
      v33 = *(_QWORD *)(v32 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)v33 = 863200622;
      *(_QWORD *)(v33 + 8) = v13;
      *(_QWORD *)(v33 + 16) = v21;
      *(_QWORD *)(v33 + 24) = 0LL;
    }
    USBPORT_iEndpointRemoveStateList(a1, v21);
    USBPORT_iSetGlobalEndpointStateTx(a1, v21, v31, 0LL, 0LL, 0LL);
    goto LABEL_35;
  }
LABEL_13:
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 762537326;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  v17 = MEMORY[0xFFFFF78000000320];
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_QWORD *)(v19 + 8) = SHIDWORD(v17);
    *(_QWORD *)(v19 + 16) = (unsigned int)v17;
    *(_DWORD *)v19 = 1516726371;
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v20 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v20 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v20 + 4608), v42);
}
