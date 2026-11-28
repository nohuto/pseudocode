/*
 * XREFs of WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C013E258
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTlShimInspectFastLoopbackSendDatagram(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned __int16 v7; // si
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v13; // [rsp+70h] [rbp+8h]

  v3 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x200000) == 0 )
  {
    v7 = 18;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) == 0 )
      goto LABEL_10;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 416) + 344LL));
    v8 = 18;
    if ( a2 == 2 )
      v8 = 16;
    v9 = FwppNetBufferListAssociateContext(
           1LL,
           a3,
           v8,
           *(_QWORD *)(a1 + 416),
           5LL,
           0LL,
           0LL,
           0LL,
           TlShimNblEventNotifyFn,
           0);
    if ( !v9 || (v3 = v9) == 0 )
    {
LABEL_10:
      if ( (*(_DWORD *)(a1 + 32) & 0x2000000) != 0 )
      {
        v10 = *(_DWORD *)(a1 + 36);
        if ( (v10 & 0x2000) == 0 || *(_DWORD *)(a1 + 24) == 17 )
        {
          if ( a2 == 2 )
            v7 = 16;
          LODWORD(v13) = *(_DWORD *)(*(_QWORD *)(a1 + 448) + 152LL);
          HIDWORD(v13) = (v10 >> 1) & 0x40000000;
          v11 = FwppNetBufferListAssociateContext(1LL, a3, v7, v13, 4LL, 0LL, 0LL, 0LL, TlShimNblEventNotifyFn, 0);
          if ( v11 )
            return (unsigned int)v11;
        }
      }
    }
  }
  return v3;
}
