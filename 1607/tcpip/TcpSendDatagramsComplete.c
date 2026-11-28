/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C0014590
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C001D69C (OlmQueryBindingHandleByTcb.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(TraceLoggingHProvider a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // r14
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // rbx
  int v8; // ebp
  bool v9; // zf
  int v10; // ebp
  unsigned int v11; // ecx
  __int64 v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbp
  KIRQL v17; // bl
  __int64 BindingHandleByTcb; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx

  v4 = a3;
  v5 = a1;
  do
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    if ( *((_DWORD *)v6 + 35) )
    {
      a1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_eb771888b8783b968364e6a968f83b69_Traceguids);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
    {
      v14 = v6[2];
      v15 = *(unsigned __int16 *)(v14 + 10);
      v16 = *(_QWORD *)(v15 + v14 + 16);
      if ( v16 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v15 + v14 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v16);
        LOBYTE(v19) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v19, BindingHandleByTcb);
        *(_WORD *)(v16 + 586) &= ~0x800u;
        KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
        TcpDereferenceTcb(v16);
      }
    }
    v7 = v6[1];
    v8 = *(_DWORD *)(v7 + 40) + *(_DWORD *)(v7 + 88) - *(_DWORD *)(v7 + 84) - *(_DWORD *)(v7 + 80);
    v9 = *(_DWORD *)(v7 + 24) + v8 == 0;
    v10 = *(_DWORD *)(v7 + 24) + v8;
    *(_DWORD *)(v7 + 88) = 0;
    if ( !v9 )
    {
      do
      {
        v20 = *(_QWORD *)(v7 + 32);
        *(_QWORD *)(v7 + 32) = *(_QWORD *)v20;
        v10 -= *(_DWORD *)(v20 + 40);
        NetioFreeMdl(v20);
      }
      while ( v10 );
    }
    *(_DWORD *)(v7 + 24) = *(_DWORD *)(v7 + 84);
    v11 = *(_DWORD *)(v7 + 80);
    v12 = *(_QWORD *)(v7 + 32);
    *(_DWORD *)(v7 + 40) = v11;
    *(_QWORD *)(v7 + 8) = v12;
    *(_DWORD *)(v7 + 16) = v11;
    if ( v12 && v11 > *(_DWORD *)(v12 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v7);
    if ( (*(_DWORD *)(v7 + 92) & 4) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v7 + 32));
      **(_QWORD **)(v7 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v6, v4);
  }
  while ( v5 );
  return result;
}
