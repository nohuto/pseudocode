/*
 * XREFs of USBPORT_Rh_CtrlEp_Worker @ 0x1C0010FD0
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010C70 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_RootHub_StandardCommand @ 0x1C000AF7C (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1C00105D0 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_AsyncCommand @ 0x1C003930C (USBPORT_RootHub_AsyncCommand.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F2E4 (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

char __fastcall USBPORT_Rh_CtrlEp_Worker(__int64 a1, ULONG_PTR BugCheckParameter2, __int64 a3, ULONG_PTR a4)
{
  ULONG_PTR v6; // rdi
  __int64 v7; // rcx
  KIRQL v8; // al
  __int64 v9; // rdx
  _DWORD *v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rcx
  _DWORD *v13; // r8
  _BYTE *v14; // rcx
  int v15; // eax
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // rdi
  KIRQL v23; // al
  KIRQL v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  unsigned int v28; // [rsp+68h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x50456368uLL, 0LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 829912163;
    *(_QWORD *)(v7 + 8) = a4;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = a3;
  }
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
  v9 = *(unsigned int *)(v6 + 1328);
  if ( (v9 & 0x10) != 0 || (v9 = *(unsigned int *)(v6 + 1676), (v9 & 0x40) != 0) )
  {
    v19 = (int)USBPORT_NtStatus_TO_UsbdStatus(3221225486LL, v9, v8);
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 880243811;
      *(_QWORD *)(v26 + 8) = a4;
      *(_QWORD *)(v26 + 16) = v19;
      *(_QWORD *)(v26 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v24);
    goto LABEL_23;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v8);
  v10 = *(_DWORD **)(a1 + 64);
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v11 = *(_DWORD *)(a4 + 356);
  v12 = *(_QWORD *)(a4 + 232);
  if ( v11 )
    v13 = *(_DWORD **)(*(_QWORD *)(v12 + 48) + 24LL);
  else
    v13 = 0LL;
  v14 = (_BYTE *)(v12 + 128);
  v28 = *(_DWORD *)(a4 + 356);
  LOBYTE(v15) = (*v14 >> 5) & 3;
  if ( (_BYTE)v15 )
  {
    if ( (_BYTE)v15 == 1 )
    {
      if ( (v10[330] & 0x4000) == 0 || v14[1] == 6 )
      {
        v15 = USBPORT_RootHub_ClassCommand(a1, (__int64)v14, v13, &v28);
        v11 = v28;
      }
      else
      {
        v15 = USBPORT_RootHub_AsyncCommand(a1, (_DWORD)v14, (_DWORD)v13, v11, a4);
      }
      v16 = v15;
      if ( !v15 )
        *(_DWORD *)(a4 + 196) = v11;
    }
    else
    {
      v16 = 2;
    }
  }
  else
  {
    v15 = USBPORT_RootHub_StandardCommand(a1, (__int64)v14, v13, &v28);
    v16 = v15;
    if ( !v15 )
      *(_DWORD *)(a4 + 196) = v28;
  }
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    LOBYTE(v15) = v16;
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 846689379;
    *(_QWORD *)(v18 + 8) = a4;
    *(_QWORD *)(v18 + 16) = v16;
    *(_QWORD *)(v18 + 24) = 0LL;
  }
  if ( !v16 || v16 == 3 )
    LODWORD(v19) = 0;
  else
    LODWORD(v19) = -1073741820;
  if ( v16 != 3 )
  {
LABEL_23:
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 863466595;
      *(_QWORD *)(v21 + 8) = a4;
      *(_QWORD *)(v21 + 16) = (int)v19;
      *(_QWORD *)(v21 + 24) = 0LL;
    }
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v22 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v22, 0x4F444648uLL, 0LL);
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 4608));
    *(_DWORD *)(v22 + 4616) = 1;
    *(_DWORD *)(a4 + 200) = v19;
    LOBYTE(v15) = USBPORT_Core_iCompleteDoneTransfer(a1, v23);
  }
  return v15;
}
