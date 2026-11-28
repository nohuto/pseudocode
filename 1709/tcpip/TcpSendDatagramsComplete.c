/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C0092880
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00A0724 (OlmQueryBindingHandleByTcb.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(PDEVICE_OBJECT a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // r8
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

  v4 = a1;
  do
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    if ( *((_DWORD *)v5 + 35) )
    {
      a1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) )
    {
      v14 = v5[2];
      v15 = *(unsigned __int16 *)(v14 + 10);
      v16 = *(_QWORD *)(v15 + v14 + 16);
      if ( v16 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v15 + v14 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v16);
        LOBYTE(v19) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v19, BindingHandleByTcb);
        *(_WORD *)(v16 + 610) &= ~0x100u;
        KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
        TcpDereferenceTcb(v16);
      }
    }
    v7 = v5[1];
    v8 = *(_DWORD *)(v7 + 24) + *(_DWORD *)(v7 + 40) - *(_DWORD *)(v7 + 84) - *(_DWORD *)(v7 + 80);
    v9 = *(_DWORD *)(v7 + 88) + v8 == 0;
    v10 = *(_DWORD *)(v7 + 88) + v8;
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
    result = NetioFreeNetBufferList(v5, a3, v6);
  }
  while ( v4 );
  return result;
}
