/*
 * XREFs of USBPORT_Rh_CtrlEp_Worker @ 0x1C0017070
 * Callers:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0018290 (USBPORT_Core_QueueTransferUrb.c)
 * Callees:
 *     USBPORT_RootHub_StandardCommand @ 0x1C000B060 (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1C00185F0 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_RootHub_AsyncCommand @ 0x1C0038F3C (USBPORT_RootHub_AsyncCommand.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003EF24 (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

void __fastcall USBPORT_Rh_CtrlEp_Worker(ULONG_PTR *a1, ULONG_PTR BugCheckParameter2, __int64 a3, ULONG_PTR a4)
{
  ULONG_PTR v6; // rdi
  __int64 v7; // rcx
  KIRQL v8; // al
  __int64 v9; // rdx
  _DWORD *v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rcx
  void *v13; // r8
  _BYTE *v14; // rcx
  char v15; // al
  int v16; // eax
  int v17; // edx
  ULONG_PTR v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r14
  ULONG_PTR v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // rdi
  KIRQL v24; // al
  __int64 v25; // rdx
  KIRQL v26; // r8
  ULONG_PTR v27; // rax
  __int64 v28; // rdx
  unsigned int v29; // [rsp+68h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x50456368uLL, 0LL);
  v6 = a1[8];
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
    v20 = (int)USBPORT_NtStatus_TO_UsbdStatus(3221225486LL, v9, v8);
    v27 = a1[8];
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v28 = 880243811;
      *(_QWORD *)(v28 + 8) = a4;
      *(_QWORD *)(v28 + 16) = v20;
      *(_QWORD *)(v28 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v26);
    goto LABEL_23;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v8);
  v10 = (_DWORD *)a1[8];
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1[8], 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v11 = *(_DWORD *)(a4 + 356);
  v12 = *(_QWORD *)(a4 + 232);
  if ( v11 )
    v13 = *(void **)(*(_QWORD *)(v12 + 48) + 24LL);
  else
    v13 = 0LL;
  v14 = (_BYTE *)(v12 + 128);
  v29 = *(_DWORD *)(a4 + 356);
  v15 = (*v14 >> 5) & 3;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      if ( (v10[330] & 0x4000) == 0 || v14[1] == 6 )
      {
        v16 = USBPORT_RootHub_ClassCommand(a1, v14, v13, &v29);
        v11 = v29;
      }
      else
      {
        v16 = USBPORT_RootHub_AsyncCommand((_DWORD)a1, (_DWORD)v14, (_DWORD)v13, v11, a4);
      }
      v17 = v16;
      if ( !v16 )
        *(_DWORD *)(a4 + 196) = v11;
    }
    else
    {
      v17 = 2;
    }
  }
  else
  {
    v17 = USBPORT_RootHub_StandardCommand((__int64)a1, (__int64)v14, v13, &v29);
    if ( !v17 )
      *(_DWORD *)(a4 + 196) = v29;
  }
  v18 = a1[8];
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 846689379;
    *(_QWORD *)(v19 + 8) = a4;
    *(_QWORD *)(v19 + 16) = v17;
    *(_QWORD *)(v19 + 24) = 0LL;
  }
  if ( !v17 || v17 == 3 )
    LODWORD(v20) = 0;
  else
    LODWORD(v20) = -1073741820;
  if ( v17 != 3 )
  {
LABEL_23:
    v21 = a1[8];
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = *(_QWORD *)(v21 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
      *(_DWORD *)v22 = 863466595;
      *(_QWORD *)(v22 + 8) = a4;
      *(_QWORD *)(v22 + 16) = (int)v20;
      *(_QWORD *)(v22 + 24) = 0LL;
    }
    v23 = a1[8];
    if ( *(_DWORD *)v23 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v23, 0x4F444648uLL, 0LL);
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 4608));
    *(_DWORD *)(v23 + 4616) = 1;
    v25 = *(_QWORD *)(a4 + 208);
    *(_DWORD *)(a4 + 200) = v20;
    USBPORT_Core_iCompleteDoneTransfer(a1, v25, a4, 0LL, v24);
  }
}
