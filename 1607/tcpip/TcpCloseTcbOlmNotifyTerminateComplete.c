/*
 * XREFs of TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C000AABC
 * Callers:
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C000A8E0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0070C70 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C011DAD0 (TcpCloseTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCloseTcbOlmNotifyTerminateComplete(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  _QWORD *v4; // rax
  __int16 v5; // dx
  char *v6; // rsi
  unsigned int v7; // edi
  void (__fastcall *v8)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  __int16 v9; // r12
  __int16 v10; // r13
  char *v11; // r14
  struct _KPROCESS *v12; // rcx
  _DWORD *v13; // rdx
  int v14; // ecx
  __int64 v15; // r8
  signed __int64 v16; // r14
  _DWORD *v17; // rdx
  __int64 v18; // rcx
  signed __int64 v19; // rsi
  _DWORD v21[4]; // [rsp+30h] [rbp-39h] BYREF
  __int16 v22; // [rsp+40h] [rbp-29h]
  __int16 v23; // [rsp+42h] [rbp-27h]
  int v24; // [rsp+44h] [rbp-25h]
  __int64 v25; // [rsp+48h] [rbp-21h]
  _DWORD v26[6]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v27[16]; // [rsp+68h] [rbp-1h] BYREF
  __int16 v28; // [rsp+78h] [rbp+Fh]
  __int16 v29; // [rsp+7Ah] [rbp+11h]
  int v30; // [rsp+7Ch] [rbp+13h]
  __int64 v31; // [rsp+80h] [rbp+17h]

  if ( (SpinLock[15] & 2) == 0 )
  {
    if ( (*((_BYTE *)SpinLock + 586) & 0x10) != 0 )
      TcpShutdownLoopbackTcb(SpinLock);
    else
      TcpShutdownTcb(SpinLock);
  }
  KeReleaseSpinLock(SpinLock, a2);
  v4 = (_QWORD *)SpinLock[3];
  if ( v4 )
  {
    v5 = *((_WORD *)SpinLock + 297);
    if ( v5 )
    {
      v6 = (char *)v4[2];
      v7 = 1549;
      v8 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
      v9 = *((_WORD *)SpinLock + 57);
      v10 = *((_WORD *)SpinLock + 56);
      v11 = **(char ***)(*v4 + 16LL);
      v12 = (struct _KPROCESS *)SpinLock[76];
      if ( qword_1C01CFD80 )
      {
        if ( v5 == 2 )
        {
          if ( v12 )
            v21[0] = (unsigned int)PsGetProcessId(v12);
          else
            v21[0] = 0;
          v13 = v21;
          v21[3] = *(_DWORD *)v11;
          v14 = *(_DWORD *)v6;
          v21[1] = 0;
          v25 = 0LL;
          v24 = 0;
          v15 = 32LL;
          v21[2] = v14;
          v23 = v10;
          v22 = v9;
        }
        else
        {
          if ( dword_1C01CFA30 == 6 )
            v7 = 1565;
          if ( v12 )
            v26[0] = (unsigned int)PsGetProcessId(v12);
          else
            v26[0] = 0;
          v26[1] = 0;
          v16 = v11 - v27;
          v17 = v27;
          v18 = 4LL;
          v19 = v6 - v27;
          do
          {
            *v17 = *(_DWORD *)((char *)v17 + v16);
            *(v17 - 4) = *(_DWORD *)((char *)v17 + v19);
            ++v17;
            --v18;
          }
          while ( v18 );
          v31 = 0LL;
          v13 = v26;
          v30 = 0;
          v15 = 56LL;
          v29 = v10;
          v28 = v9;
        }
        v8(v7, v13, v15, 0LL);
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 61);
  SpinLock[61] = 0LL;
  return TcpCloseTcbWorkQueueRoutine();
}
