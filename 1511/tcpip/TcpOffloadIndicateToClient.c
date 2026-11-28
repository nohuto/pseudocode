/*
 * XREFs of TcpOffloadIndicateToClient @ 0x1C0129670
 * Callers:
 *     <none>
 * Callees:
 *     TcpIndicateData @ 0x1C00450C0 (TcpIndicateData.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     TcpAllowOffloadReceiveRequest @ 0x1C0127FD0 (TcpAllowOffloadReceiveRequest.c)
 *     WPP_SF_qddd @ 0x1C012B104 (WPP_SF_qddd_ea_1C012B104.c)
 */

__int64 __fastcall TcpOffloadIndicateToClient(
        struct _NET_BUFFER *SpinLock,
        char **a2,
        __int64 a3,
        int a4,
        int a5,
        PNET_BUFFER *a6,
        _DWORD *a7,
        unsigned int *a8)
{
  PKSPIN_LOCK p_SharedMemoryInfo; // rsi
  unsigned int v12; // ebx
  unsigned int *v13; // r14
  int v14; // eax
  int v15; // r12d
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-38h]

  p_SharedMemoryInfo = (PKSPIN_LOCK)&SpinLock[1].SharedMemoryInfo;
  v12 = 3;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v13 = a8;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v19 = a4 - *a8;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x13u,
      (__int64)&WPP_d888db28ce52790cb4876d6b88157097_Traceguids,
      SpinLock,
      v19);
  }
  v14 = TcpIndicateData(
          SpinLock,
          (struct _NET_BUFFER *)p_SharedMemoryInfo,
          a2,
          a6,
          (PNET_BUFFER *)&a8,
          HIDWORD(KeGetPcr()[1].LockArray));
  v15 = (int)a8;
  *a7 = v14;
  *v13 += v15;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, v16, SpinLock, v15, *v13, a4);
  }
  v17 = *v13;
  if ( v17 < (unsigned __int64)*a6 )
  {
    if ( p_SharedMemoryInfo[1] )
    {
      if ( !TcpAllowOffloadReceiveRequest((__int64)SpinLock, (unsigned __int64)*a6 - v17) )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_d888db28ce52790cb4876d6b88157097_Traceguids,
            SpinLock);
        }
        return 1;
      }
    }
    else
    {
      *((_BYTE *)p_SharedMemoryInfo + 98) |= 1u;
      return 2;
    }
  }
  return v12;
}
