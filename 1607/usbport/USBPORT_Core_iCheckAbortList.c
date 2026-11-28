/*
 * XREFs of USBPORT_Core_iCheckAbortList @ 0x1C0016FC0
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_AssertListEntryLog @ 0x1C00377A8 (USBPORT_AssertListEntryLog.c)
 */

void __fastcall USBPORT_Core_iCheckAbortList(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  ULONG_PTR v7; // rdi
  int *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  int *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int *v19; // rdx
  int **v20; // rcx
  ULONG_PTR v21; // rdi
  ULONG_PTR *v22; // rax
  ULONG_PTR **v23; // rcx
  ULONG_PTR v24; // [rsp+68h] [rbp+10h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 811690851;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = a3;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(int **)(v7 + 4520);
  if ( v8 != (int *)(v7 + 4520) )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 828468067;
        *(_QWORD *)(v10 + 8) = v8;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = 0LL;
      }
      v11 = v8 - 4;
      USBPORT_AssertSig((ULONG_PTR)(v8 - 4), v8[12], 0x58726261u);
      v24 = USBPORT_EndpointFromHandle(*((_QWORD *)v8 + 13));
      USBPORT_AssertSig(v24, *(_DWORD *)(v24 + 16), 0x50456368u);
      if ( *(int **)(a3 + 344) == v8 - 4 )
        break;
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 862022499;
        *(_QWORD *)(v13 + 8) = a3;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v8 = *(int **)v8;
      if ( v8 == (int *)(v7 + 4520) )
        return;
    }
    USBPORT_AssertListEntryLog(a1, a3 + 328);
    v15 = *v14;
    v16 = (_QWORD *)v14[1];
    if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v16 != v14 )
      __fastfail(3u);
    *v16 = v15;
    *(_QWORD *)(v15 + 8) = v16;
    *v14 = 0LL;
    v14[1] = 0LL;
    *(_QWORD *)(a3 + 344) = 0LL;
    if ( *((int **)v11 + 19) == v11 + 38 )
    {
      v17 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_DWORD *)v18 = 845245283;
        *(_QWORD *)(v18 + 8) = v11;
        *(_QWORD *)(v18 + 16) = 0LL;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
      v19 = *(int **)v8;
      v20 = (int **)*((_QWORD *)v11 + 3);
      if ( *(int **)(*(_QWORD *)v8 + 8LL) != v8 || *v20 != v8 )
        __fastfail(3u);
      *v20 = v19;
      v21 = v7 + 4536;
      *((_QWORD *)v19 + 1) = v20;
      *(_QWORD *)v8 = 0LL;
      *((_QWORD *)v11 + 3) = 0LL;
      v22 = (ULONG_PTR *)(v11 + 8);
      v23 = *(ULONG_PTR ***)(v21 + 8);
      if ( *v23 != (ULONG_PTR *)v21 )
        __fastfail(3u);
      *v22 = v21;
      *((_QWORD *)v11 + 5) = v23;
      *v23 = v22;
      *(_QWORD *)(v21 + 8) = v22;
      *(_QWORD *)(v24 + 56) = 0LL;
    }
  }
}
