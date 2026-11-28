/*
 * XREFs of USBPORT_TxCsqInsertIrpEx @ 0x1C000C0C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000C490 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000C8EC (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_TxCsqInsertIrpEx(struct _IO_CSQ *Csq, PIRP Irp, _DWORD *InsertContext)
{
  void (__fastcall **p_CsqAcquireLock)(_IO_CSQ *, unsigned __int8 *); // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  char **v7; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  void (__fastcall *v9)(_IO_CSQ *, unsigned __int8 *); // rsi
  ULONG_PTR v10; // rdi
  __int64 v11; // rcx
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // r10
  __int64 v14; // r9
  __int64 v15; // rcx
  _DWORD *v16; // rax
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  signed __int32 v21; // edx
  __int64 v22; // rax
  ULONG_PTR v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r9
  BOOLEAN inserted; // r14
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v32; // r8
  BOOLEAN v33; // al
  ULONG_PTR v34; // rbx
  _DWORD *v35; // [rsp+30h] [rbp-58h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+38h] [rbp-50h] BYREF

  p_CsqAcquireLock = &Csq[-13].CsqAcquireLock;
  if ( LODWORD(Csq[-13].CsqAcquireLock) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)&Csq[-13].CsqAcquireLock, 0x4F444648uLL, 0LL);
  v5 = *((_QWORD *)p_CsqAcquireLock[2] + 8);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810121300;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = InsertContext;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  if ( InsertContext[12] != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)InsertContext, 0x43787254uLL, 0LL);
  v7 = (char **)p_CsqAcquireLock[109];
  *(_QWORD *)InsertContext = p_CsqAcquireLock + 108;
  *((_QWORD *)InsertContext + 1) = v7;
  if ( *v7 != (char *)(p_CsqAcquireLock + 108) )
    __fastfail(3u);
  *v7 = (char *)InsertContext;
  p_CsqAcquireLock[109] = (void (__fastcall *)(_IO_CSQ *, unsigned __int8 *))InsertContext;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v35 = InsertContext;
  CurrentStackLocation->Control |= 1u;
  Irp->IoStatus.Status = 259;
  InsertContext[54] = 5;
  v9 = p_CsqAcquireLock[2];
  v10 = *((_QWORD *)v9 + 8);
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 812740169;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = InsertContext;
  }
  if ( InsertContext[12] != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)InsertContext, 0x43787254uLL, 0LL);
  v12 = *((_QWORD *)InsertContext + 55);
  if ( *(_DWORD *)(v12 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
  v13 = *(_QWORD *)(v12 + 24);
  if ( *(_DWORD *)(v13 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x50456368uLL, 0LL);
  v14 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 812929908;
    *(_QWORD *)(v15 + 8) = InsertContext;
    *(_QWORD *)(v15 + 16) = 23LL;
    *(_QWORD *)(v15 + 24) = 1LL;
  }
  v16 = (_DWORD *)*((_QWORD *)v9 + 8);
  if ( *v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v16, 0x4F444648uLL, 0LL);
  v17 = InsertContext[28];
  if ( v17 != 1 && v17 != 4 )
    ++v16[1092];
  v18 = ((unsigned __int8)InsertContext[154] + 1) & 0xF;
  InsertContext[154] = v18;
  v18 *= 2LL;
  InsertContext[2 * v18 + 155] = 23;
  InsertContext[2 * v18 + 156] = InsertContext[28];
  InsertContext[2 * v18 + 157] = 1;
  InsertContext[28] = 1;
  v19 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 829517385;
    *(_QWORD *)(v20 + 8) = 0LL;
    *(_QWORD *)(v20 + 16) = v13;
    *(_QWORD *)(v20 + 24) = InsertContext;
  }
  v21 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 5256));
  InsertContext[90] = v21;
  InsertContext[114] = v21;
  InsertContext[50] = 0x40000000;
  v22 = *((_QWORD *)InsertContext + 29);
  if ( v22 )
    *(_DWORD *)(v22 + 4) = 0x40000000;
  USBPORT_Core_iInsertPriorityTransferDirect(v9, &v35, v10 + 4432);
  KeResetEvent((PRKEVENT)(v10 + 4448));
  v23 = v10 + 3456;
  if ( *(_DWORD *)(v23 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v23, 0x63706458uLL, 0LL);
  v24 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 828994392;
    *(_QWORD *)(v25 + 8) = v23;
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 0LL;
  }
  v26 = *(unsigned int *)(v23 + 316);
  if ( (_DWORD)v26 != 1 )
  {
    if ( (_DWORD)v26 != 2 )
    {
      if ( (_DWORD)v26 == 3 )
      {
        v32 = 7LL;
LABEL_36:
        v26 = 4LL;
LABEL_40:
        USBPORT_Xdpc_iSetState(v9, v23, v32, v26);
        return 0LL;
      }
      if ( (int)v26 <= 3 || (int)v26 > 5 && (_DWORD)v26 != 7 )
        return 0LL;
    }
    v32 = 7LL;
    goto LABEL_40;
  }
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
    || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    inserted = KeInsertQueueDpc((PRKDPC)(v23 + 24), 0LL, 0LL);
  }
  else
  {
    v33 = KeInsertQueueDpc((PRKDPC)(v23 + 88), 0LL, 0LL);
    v34 = *((_QWORD *)v9 + 8);
    inserted = v33;
    USBPORT_AssertSig(v34);
    ++*(_DWORD *)(v34 + 6080);
  }
  if ( !inserted )
  {
    v32 = 9LL;
    goto LABEL_36;
  }
  v28 = *((_QWORD *)v9 + 8);
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 812929912;
    *(_QWORD *)(v29 + 8) = v23;
    *(_QWORD *)(v29 + 16) = 7LL;
    *(_QWORD *)(v29 + 24) = 2LL;
  }
  v30 = ((unsigned __int8)*(_DWORD *)(v23 + 320) + 1) & 7;
  *(_DWORD *)(v23 + 320) = v30;
  v30 *= 2LL;
  *(_DWORD *)(v23 + 8 * v30 + 324) = 7;
  *(_DWORD *)(v23 + 8 * v30 + 328) = *(_DWORD *)(v23 + 316);
  *(_DWORD *)(v23 + 8 * v30 + 332) = 2;
  *(_DWORD *)(v23 + 316) = 2;
  return 0LL;
}
