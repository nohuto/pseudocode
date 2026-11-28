/*
 * XREFs of USBPORT_Rh_CtrlEp_Worker @ 0x1C000EB10
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_RootHub_StandardCommand @ 0x1C0008994 (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1C000E110 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012970 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_AsyncCommand @ 0x1C003893C (USBPORT_RootHub_AsyncCommand.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F074 (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

char __fastcall USBPORT_Rh_CtrlEp_Worker(__int64 a1, ULONG_PTR BugCheckParameter2, __int64 a3, ULONG_PTR a4)
{
  ULONG_PTR v6; // rdi
  __int64 v7; // rcx
  KIRQL v8; // al
  _DWORD *v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // rcx
  _DWORD *v12; // r8
  _BYTE *v13; // rcx
  int v14; // eax
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // rdi
  KIRQL v22; // al
  KIRQL v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned int v27; // [rsp+68h] [rbp+10h] BYREF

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
  if ( (*(_DWORD *)(v6 + 1328) & 0x10) != 0 || (*(_DWORD *)(v6 + 1676) & 0x40) != 0 )
  {
    v18 = (int)USBPORT_NtStatus_TO_UsbdStatus(3221225486LL);
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 880243811;
      *(_QWORD *)(v25 + 8) = a4;
      *(_QWORD *)(v25 + 16) = v18;
      *(_QWORD *)(v25 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v23);
    goto LABEL_23;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v8);
  v9 = *(_DWORD **)(a1 + 64);
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v10 = *(_DWORD *)(a4 + 356);
  v11 = *(_QWORD *)(a4 + 232);
  if ( v10 )
    v12 = *(_DWORD **)(*(_QWORD *)(v11 + 48) + 24LL);
  else
    v12 = 0LL;
  v13 = (_BYTE *)(v11 + 128);
  v27 = *(_DWORD *)(a4 + 356);
  LOBYTE(v14) = (*v13 >> 5) & 3;
  if ( (_BYTE)v14 )
  {
    if ( (_BYTE)v14 == 1 )
    {
      if ( (v9[330] & 0x4000) == 0 || v13[1] == 6 )
      {
        v14 = USBPORT_RootHub_ClassCommand(a1, (__int64)v13, v12, &v27);
        v10 = v27;
      }
      else
      {
        v14 = USBPORT_RootHub_AsyncCommand(a1, (_DWORD)v13, (_DWORD)v12, v10, a4);
      }
      v15 = v14;
      if ( !v14 )
        *(_DWORD *)(a4 + 196) = v10;
    }
    else
    {
      v15 = 2;
    }
  }
  else
  {
    v14 = USBPORT_RootHub_StandardCommand(a1, (__int64)v13, v12, &v27);
    v15 = v14;
    if ( !v14 )
      *(_DWORD *)(a4 + 196) = v27;
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    LOBYTE(v14) = v15;
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 846689379;
    *(_QWORD *)(v17 + 8) = a4;
    *(_QWORD *)(v17 + 16) = v15;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  if ( !v15 || v15 == 3 )
    LODWORD(v18) = 0;
  else
    LODWORD(v18) = -1073741820;
  if ( v15 != 3 )
  {
LABEL_23:
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 863466595;
      *(_QWORD *)(v20 + 8) = a4;
      *(_QWORD *)(v20 + 16) = (int)v18;
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    v21 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v21 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 4608));
    *(_DWORD *)(v21 + 4616) = 1;
    *(_DWORD *)(a4 + 200) = v18;
    LOBYTE(v14) = USBPORT_Core_iCompleteDoneTransfer(a1, v22);
  }
  return v14;
}
