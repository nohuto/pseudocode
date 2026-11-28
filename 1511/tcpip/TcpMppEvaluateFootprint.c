/*
 * XREFs of TcpMppEvaluateFootprint @ 0x1C0124AA8
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00493D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0124C78 (TcpMppEventHandler.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     WPP_SF_DDIIII @ 0x1C012608C (WPP_SF_DDIIII.c)
 */

bool TcpMppEvaluateFootprint()
{
  __int64 v0; // rbp
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // r15
  ULONG ActiveProcessorCount; // eax
  char v6; // si
  __int64 v7; // r8
  int *v8; // rcx
  __int64 v9; // r8
  int *v10; // rcx
  __int64 v11; // r8
  unsigned __int32 v12; // edx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rtt
  unsigned int v18; // edi
  signed __int32 v19; // eax
  unsigned __int64 v20; // rbx

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = 1;
  if ( v3 && ActiveProcessorCount )
  {
    v7 = ActiveProcessorCount;
    v8 = (int *)(*(_QWORD *)(v3 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v8 + 5);
      v2 += *v8;
      v1 += *((_QWORD *)v8 + 6);
      v8 += 32;
      --v7;
    }
    while ( v7 );
  }
  if ( v4 && ActiveProcessorCount )
  {
    v9 = ActiveProcessorCount;
    v10 = (int *)(*(_QWORD *)(v4 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v10 + 5);
      v2 += *v10;
      v1 += *((_QWORD *)v10 + 6);
      v10 += 32;
      --v9;
    }
    while ( v9 );
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( v4 )
    InetDereferenceAf(v4);
  v11 = 752 * v2;
  v12 = _InterlockedExchangeAdd(&dword_1C01BDE28, 0);
  if ( v12 )
  {
    v13 = v12;
    v14 = v0 + v11 + v1 + _InterlockedExchangeAdd64(&ReassemblySize, 0LL);
    v17 = 0xFFFF * (((v14 & 0xFFF) != 0) + (v14 >> 12));
    v15 = v17 / v12;
    v16 = v17 % v12;
    v18 = v15;
    if ( v15 >= 0xFFFF )
      v18 = 0xFFFF;
    v19 = _InterlockedExchangeAdd(&dword_1C01BDE18, 0);
    if ( v19 == -1 )
    {
      v16 = 0x63FF9C00 % v13;
      v20 = 0x63FF9C00 / v13;
    }
    else
    {
      v20 = (unsigned int)(v19 - _InterlockedExchangeAdd(&dword_1C01BDE14, 0));
    }
    if ( v20 >= 0xFFFF )
      LODWORD(v20) = 0xFFFF;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIII(*((_QWORD *)WPP_GLOBAL_Control + 3), v16, v11, v18, v20, v11, v1, v0);
    }
    return v18 > (unsigned int)v20;
  }
  return v6;
}
