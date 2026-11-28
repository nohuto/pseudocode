/*
 * XREFs of TcpMppStopEpisode @ 0x1C012B6B8
 * Callers:
 *     TcpMppEventHandler @ 0x1C012ACAC (TcpMppEventHandler.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     Template_qqxxq @ 0x1C012BC74 (Template_qqxxq.c)
 *     WPP_SF_DDIID @ 0x1C012C00C (WPP_SF_DDIID.c)
 */

PDEVICE_OBJECT *TcpMppStopEpisode()
{
  __int64 v0; // r8
  signed __int32 v1; // ecx
  signed __int32 v2; // eax
  unsigned int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v8; // rdi
  PDEVICE_OBJECT *result; // rax

  v0 = 0xFFFFFFFFLL;
  do
  {
    v1 = _InterlockedExchangeAdd(&dword_1C01E4118, 0);
    v2 = _InterlockedExchangeAdd(&dword_1C01E4114, 0);
    if ( v1 == -1 || v2 == -1 )
      v3 = 0;
    else
      v3 = (unsigned int)(v2 + v1) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C01E4120, v3) != v3 );
  v4 = 864000010000LL;
  qword_1C01E40B8 = MEMORY[0xFFFFF78000000014];
  v5 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C01E40C0 < 864000010000LL )
  {
    v6 = dword_1C01E40C8;
  }
  else
  {
    v6 = 1;
    qword_1C01E40C0 = MEMORY[0xFFFFF78000000014];
    dword_1C01E40C8 = 1;
  }
  if ( v6 )
  {
    dword_1C01E40C8 = v6 - 1;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v8 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v8[3] = -2147479419;
      IoWriteErrorLogEntry(v8);
    }
  }
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( (dword_1C01E4FD4 & 0x40000) == 0
      || (Template_qqqqqq(
            v5,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C01E4128,
            dword_1C01E412C,
            dword_1C01E4124,
            dword_1C01E411C,
            dword_1C01E4118,
            dword_1C01E4114),
          dword_1C01DE0A4 == 1) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        Template_qqxxq(v5, v4, v0, dword_1C01E4094, dword_1C01E4098, qword_1C01E40B0, qword_1C01E40B8, dword_1C01E4120);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (char)result < 0 )
        result = (PDEVICE_OBJECT *)WPP_SF_DDIID(
                                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                                     v4,
                                     v0,
                                     (unsigned int)dword_1C01E4094,
                                     dword_1C01E4098,
                                     qword_1C01E40B0,
                                     qword_1C01E40B8,
                                     dword_1C01E4120);
    }
  }
  _InterlockedExchange(&dword_1C01E40CC, 0);
  return result;
}
