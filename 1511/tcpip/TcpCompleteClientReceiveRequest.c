/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C00583C8
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00AF890 (TcpDeliverLoopbackDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C011CF20 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C011D158 (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C011DA30 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C0129FB0 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v5; // rax
  __int64 (__fastcall *v6)(_QWORD, _DWORD *, __int64, _QWORD); // r15
  __int16 v7; // r8
  __int64 v8; // r12
  unsigned int v9; // ebx
  char *v10; // rdi
  __int64 result; // rax
  __int16 v12; // r13
  char *v13; // rsi
  struct _KPROCESS *v14; // rcx
  unsigned int ProcessId; // eax
  int v16; // ecx
  _DWORD *v17; // rdx
  int v18; // ecx
  __int64 v19; // r8
  unsigned int v20; // eax
  signed __int64 v21; // rsi
  _DWORD *v22; // rdx
  __int64 v23; // rcx
  signed __int64 v24; // rdi
  __int16 v25; // [rsp+30h] [rbp-49h]
  _DWORD v26[4]; // [rsp+38h] [rbp-41h] BYREF
  __int16 v27; // [rsp+48h] [rbp-31h]
  __int16 v28; // [rsp+4Ah] [rbp-2Fh]
  int v29; // [rsp+4Ch] [rbp-2Dh]
  __int64 v30; // [rsp+50h] [rbp-29h]
  _DWORD v31[6]; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v32[16]; // [rsp+70h] [rbp-9h] BYREF
  __int16 v33; // [rsp+80h] [rbp+7h]
  __int16 v34; // [rsp+82h] [rbp+9h]
  __int64 v35; // [rsp+84h] [rbp+Bh]
  int v36; // [rsp+8Ch] [rbp+13h]

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
    *(_QWORD *)(a1 + 8),
    a2,
    *(_QWORD *)(a1 + 48),
    *(_QWORD *)(a1 + 56));
  v5 = *(__int64 **)(a3 + 24);
  v6 = (__int64 (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
  v7 = *(_WORD *)(a3 + 112);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = 1547;
  v10 = (char *)v5[2];
  result = *v5;
  v12 = *(_WORD *)(a3 + 114);
  v25 = v7;
  v13 = **(char ***)(result + 16);
  v14 = *(struct _KPROCESS **)(a3 + 600);
  if ( qword_1C01BEAA0 )
  {
    if ( *(_WORD *)(a3 + 586) == 2 )
    {
      if ( v14 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v14);
        v7 = v25;
        v26[0] = ProcessId;
      }
      else
      {
        v26[0] = 0;
      }
      v16 = *(_DWORD *)v13;
      v17 = v26;
      v30 = 0LL;
      v29 = 0;
      v26[3] = v16;
      v18 = *(_DWORD *)v10;
      v28 = v7;
      v19 = 32LL;
      v26[2] = v18;
      v26[1] = v8;
      v27 = v12;
    }
    else
    {
      if ( dword_1C01BE750 == 6 )
        v9 = 1563;
      if ( v14 )
      {
        v20 = (unsigned int)PsGetProcessId(v14);
        v7 = v25;
        v31[0] = v20;
      }
      else
      {
        v31[0] = 0;
      }
      v31[1] = v8;
      v21 = v13 - v32;
      v22 = v32;
      v23 = 4LL;
      v24 = v10 - v32;
      do
      {
        *v22 = *(_DWORD *)((char *)v22 + v21);
        *(v22 - 4) = *(_DWORD *)((char *)v22 + v24);
        ++v22;
        --v23;
      }
      while ( v23 );
      v36 = 0;
      v17 = v31;
      v35 = 0LL;
      v34 = v7;
      v19 = 56LL;
      v33 = v12;
    }
    return v6(v9, v17, v19, 0LL);
  }
  return result;
}
