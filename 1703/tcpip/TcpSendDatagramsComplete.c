/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C006FAD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C006E010 (OlmQueryBindingHandleByTcb.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(PDEVICE_OBJECT a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // rbx
  int v7; // ebp
  bool v8; // zf
  int v9; // ebp
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbp
  KIRQL v16; // bl
  __int64 BindingHandleByTcb; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx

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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) )
    {
      v13 = v5[2];
      v14 = *(unsigned __int16 *)(v13 + 10);
      v15 = *(_QWORD *)(v14 + v13 + 16);
      if ( v15 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v14 + v13 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v15);
        LOBYTE(v18) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v18, BindingHandleByTcb);
        *(_WORD *)(v15 + 610) &= ~0x100u;
        KeReleaseSpinLock((PKSPIN_LOCK)v15, v16);
        TcpDereferenceTcb(v15);
      }
    }
    v6 = v5[1];
    v7 = *(_DWORD *)(v6 + 24) + *(_DWORD *)(v6 + 40) - *(_DWORD *)(v6 + 84) - *(_DWORD *)(v6 + 80);
    v8 = *(_DWORD *)(v6 + 88) + v7 == 0;
    v9 = *(_DWORD *)(v6 + 88) + v7;
    *(_DWORD *)(v6 + 88) = 0;
    if ( !v8 )
    {
      do
      {
        v19 = *(_QWORD *)(v6 + 32);
        *(_QWORD *)(v6 + 32) = *(_QWORD *)v19;
        v9 -= *(_DWORD *)(v19 + 40);
        NetioFreeMdl(v19);
      }
      while ( v9 );
    }
    *(_DWORD *)(v6 + 24) = *(_DWORD *)(v6 + 84);
    v10 = *(_DWORD *)(v6 + 80);
    v11 = *(_QWORD *)(v6 + 32);
    *(_DWORD *)(v6 + 40) = v10;
    *(_QWORD *)(v6 + 8) = v11;
    *(_DWORD *)(v6 + 16) = v10;
    if ( v11 && v10 > *(_DWORD *)(v11 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v6);
    if ( (*(_DWORD *)(v6 + 92) & 4) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v6 + 32));
      **(_QWORD **)(v6 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v5, a3);
  }
  while ( v4 );
  return result;
}
