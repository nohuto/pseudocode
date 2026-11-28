/*
 * XREFs of USBPORT_AxCsqPeekNextIrp @ 0x1C0036830
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_AxFindIrpCsq @ 0x1C0036F54 (USBPORT_AxFindIrpCsq.c)
 */

__int64 __fastcall USBPORT_AxCsqPeekNextIrp(char *Csq, PIRP Irp, PVOID PeekContext)
{
  char *v3; // rdi
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // r8
  char *IrpCsq; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx

  v3 = Csq - 880;
  v6 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *((_QWORD *)v3 + 2);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 810580033;
    *(_QWORD *)(v9 + 8) = Irp;
    *(_QWORD *)(v9 + 16) = PeekContext;
  }
  if ( Irp )
  {
    IrpCsq = (char *)USBPORT_AxFindIrpCsq(v7, Irp);
    v12 = *(_QWORD *)(v7 + 64);
    v10 = IrpCsq;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_QWORD *)(v13 + 24) = 0LL;
      *(_DWORD *)v13 = 827357249;
      *(_QWORD *)(v13 + 8) = Irp;
      *(_QWORD *)(v13 + 16) = IrpCsq;
    }
    if ( IrpCsq )
      v10 = *(char **)IrpCsq;
  }
  else
  {
    v10 = (char *)*((_QWORD *)v3 + 118);
  }
  if ( v10 )
  {
    v14 = v3 + 944;
    do
    {
      if ( v10 == v14 )
        break;
      v15 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_QWORD *)(v16 + 24) = 0LL;
        *(_DWORD *)v16 = 844134465;
        *(_QWORD *)(v16 + 8) = Irp;
        *(_QWORD *)(v16 + 16) = v10;
      }
      v17 = *(_QWORD *)(v7 + 64);
      v6 = *((_QWORD *)v10 + 10);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 860911681;
        *(_QWORD *)(v18 + 8) = Irp;
        *(_QWORD *)(v18 + 16) = v10;
        *(_QWORD *)(v18 + 24) = v6;
      }
      if ( !PeekContext )
        break;
      v10 = *(char **)v10;
    }
    while ( v10 );
  }
  v19 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_DWORD *)v20 = 877688897;
    *(_QWORD *)(v20 + 8) = v6;
    *(_QWORD *)(v20 + 24) = v10;
  }
  return v6;
}
