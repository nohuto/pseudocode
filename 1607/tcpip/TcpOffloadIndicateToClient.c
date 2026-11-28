/*
 * XREFs of TcpOffloadIndicateToClient @ 0x1C012FD60
 * Callers:
 *     <none>
 * Callees:
 *     TcpIndicateData @ 0x1C0006FB0 (TcpIndicateData.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     TcpAllowOffloadReceiveRequest @ 0x1C012E744 (TcpAllowOffloadReceiveRequest.c)
 *     WPP_SF_qddd @ 0x1C01317F0 (WPP_SF_qddd_ea_1C01317F0.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall TcpOffloadIndicateToClient(
        PKSPIN_LOCK SpinLock,
        _QWORD *a2,
        __int64 a3,
        int a4,
        int a5,
        PNET_BUFFER *a6,
        _DWORD *a7,
        unsigned int *a8)
{
  PKSPIN_LOCK v9; // rsi
  unsigned int v12; // ebx
  unsigned int *v13; // r14
  int v14; // eax
  int v15; // r12d
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-38h]

  v9 = SpinLock + 43;
  v12 = 3;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v13 = a8;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v19 = a4 - *a8;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      (__int64)&WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids,
      SpinLock,
      v19);
  }
  v14 = TcpIndicateData((char *)SpinLock, (char *)v9, a2, a6, (PNET_BUFFER *)&a8, HIDWORD(KeGetPcr()[1].LockArray));
  v15 = (int)a8;
  *a7 = v14;
  *v13 += v15;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, v16, SpinLock, v15, *v13, a4);
  }
  v17 = *v13;
  if ( v17 < (unsigned __int64)*a6 )
  {
    if ( v9[1] )
    {
      if ( !TcpAllowOffloadReceiveRequest((__int64)SpinLock, (unsigned __int64)*a6 - v17) )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids,
            SpinLock);
        }
        return 1;
      }
    }
    else
    {
      *((_BYTE *)v9 + 98) |= 1u;
      return 2;
    }
  }
  return v12;
}
