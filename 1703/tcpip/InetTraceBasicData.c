/*
 * XREFs of InetTraceBasicData @ 0x1C0007700
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C00074F0 (TcpFlushTcbDelivery.c)
 *     TcpCovetNetBufferList @ 0x1C005F518 (TcpCovetNetBufferList.c)
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B0FD0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BDCFC (TcpCloseLoopbackTcb.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C012287C (TcpCompleteClientReceiveRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetTraceBasicData(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        int a4,
        __int16 a5,
        char *a6,
        char *a7,
        __int16 a8,
        __int16 a9)
{
  void (__fastcall *v9)(_QWORD, _DWORD *, __int64, _QWORD); // r14
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v13; // r8
  int v14; // eax
  _DWORD *v15; // rdx
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  _DWORD v18[4]; // [rsp+30h] [rbp-61h] BYREF
  __int16 v19; // [rsp+40h] [rbp-51h]
  __int16 v20; // [rsp+42h] [rbp-4Fh]
  int v21; // [rsp+44h] [rbp-4Dh]
  __int64 v22; // [rsp+48h] [rbp-49h]
  _DWORD v23[6]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v24[16]; // [rsp+68h] [rbp-29h] BYREF
  __int16 v25; // [rsp+78h] [rbp-19h]
  __int16 v26; // [rsp+7Ah] [rbp-17h]
  __int64 v27; // [rsp+7Ch] [rbp-15h]
  int v28; // [rsp+84h] [rbp-Dh]

  v9 = *(void (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD))(a1 + 864);
  v11 = a2;
  if ( v9 )
  {
    if ( a5 == 2 )
    {
      if ( a3 )
        v18[0] = (unsigned int)PsGetProcessId(a3);
      else
        v18[0] = 0;
      v12 = *(_DWORD *)a7;
      v13 = 32LL;
      v22 = 0LL;
      v14 = *(_DWORD *)a6;
      v21 = 0;
      v18[2] = v12;
      v20 = a8;
      v19 = a9;
      v15 = v18;
      v18[1] = a4;
      v18[3] = v14;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 16) == 6 )
      {
        switch ( a2 )
        {
          case 0x60Bu:
            v11 = 1563;
            break;
          case 0x60Du:
            v11 = 1565;
            break;
          case 0x60Eu:
            v11 = 1566;
            break;
          case 0x610u:
            v11 = 1568;
            break;
          case 0x612u:
            v11 = 1570;
            break;
          case 0x613u:
            v11 = 1571;
            break;
          case 0x614u:
            v11 = 1572;
            break;
          case 0x615u:
            v11 = 1573;
            break;
          case 0x616u:
            v11 = 1574;
            break;
        }
      }
      else if ( a2 == 2058 )
      {
        v11 = 2074;
      }
      else if ( a2 == 2059 )
      {
        v11 = 2075;
      }
      if ( a3 )
        v23[0] = (unsigned int)PsGetProcessId(a3);
      else
        v23[0] = 0;
      v23[1] = a4;
      v16 = v24;
      v17 = 4LL;
      do
      {
        *v16 = *(_DWORD *)((char *)v16 + a6 - v24);
        *(v16 - 4) = *(_DWORD *)((char *)v16 + a7 - v24);
        ++v16;
        --v17;
      }
      while ( v17 );
      v13 = 56LL;
      v28 = 0;
      v27 = 0LL;
      v15 = v23;
      v26 = a8;
      v25 = a9;
    }
    v9(v11, v15, v13, 0LL);
  }
}
