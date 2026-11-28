/*
 * XREFs of TcpMppStopEpisode @ 0x1C012BF78
 * Callers:
 *     TcpMppEventHandler @ 0x1C012B5B4 (TcpMppEventHandler.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqqqq @ 0x1C01232F0 (Template_qqqqqq.c)
 *     Template_qqxxq @ 0x1C012C528 (Template_qqxxq.c)
 *     WPP_SF_DDIID @ 0x1C012C89C (WPP_SF_DDIID.c)
 */

TraceLoggingHProvider *TcpMppStopEpisode()
{
  signed __int32 v0; // ecx
  signed __int32 v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v8; // rdi
  TraceLoggingHProvider *result; // rax

  do
  {
    v0 = _InterlockedExchangeAdd(&dword_1C01CF0B8, 0);
    v1 = _InterlockedExchangeAdd(&dword_1C01CF0B4, 0);
    if ( v0 == -1 || v1 == -1 )
      v2 = 0;
    else
      v2 = (unsigned int)(v1 + v0) >> 1;
  }
  while ( _InterlockedExchange(&dword_1C01CF0C0, v2) != v2 );
  qword_1C01CF058 = MEMORY[0xFFFFF78000000014];
  v3 = MEMORY[0xFFFFF78000000014] - qword_1C01CF060;
  v4 = MEMORY[0xFFFFF78000000014];
  v5 = (MEMORY[0xFFFFF78000000014] - qword_1C01CF060) / 10000;
  if ( v5 <= 86400000 )
  {
    v6 = dword_1C01CF068;
  }
  else
  {
    v6 = 1;
    qword_1C01CF060 = MEMORY[0xFFFFF78000000014];
    dword_1C01CF068 = 1;
  }
  if ( v6 )
  {
    dword_1C01CF068 = v6 - 1;
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v8 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v8[3] = -2147479419;
      IoWriteErrorLogEntry(v8);
    }
  }
  if ( dword_1C01C9064 == 1 )
  {
    if ( (dword_1C01CFF34 & 0x40000) == 0
      || (Template_qqqqqq(
            v3,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C01CF0C8,
            dword_1C01CF0CC,
            dword_1C01CF0C4,
            dword_1C01CF0BC,
            dword_1C01CF0B8,
            dword_1C01CF0B4),
          dword_1C01C9064 == 1) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        Template_qqxxq(v3, v5, v4, dword_1C01CF034, dword_1C01CF038, qword_1C01CF050, qword_1C01CF058, dword_1C01CF0C0);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (char)result < 0 )
        result = (TraceLoggingHProvider *)WPP_SF_DDIID(
                                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                                            v5,
                                            v4,
                                            (unsigned int)dword_1C01CF034,
                                            dword_1C01CF038,
                                            qword_1C01CF050,
                                            qword_1C01CF058,
                                            dword_1C01CF0C0);
    }
  }
  _InterlockedExchange(&dword_1C01CF06C, 0);
  return result;
}
