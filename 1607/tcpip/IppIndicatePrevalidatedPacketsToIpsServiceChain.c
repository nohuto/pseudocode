/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016C93C
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppRssCountActivity @ 0x1C0168DE4 (IppRssCountActivity.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C016C664 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r14
  __int64 v6; // rbx
  ULONG CurrentProcessorNumber; // eax
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  struct _NET_BUFFER *v10; // rcx
  __int64 v11; // rax
  _PROCESSOR_NUMBER v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v3 = a2;
  v4 = 0LL;
  v5 = 0LL;
  v6 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&v12);
  v8 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v9 = (_QWORD *)(*(_QWORD *)(v6 + 18184) + 192LL * CurrentProcessorNumber);
  while ( v3 )
  {
    if ( (v3[27] & 0xFFFF00) != 0 )
      IppRssCountActivity(*((_DWORD *)v3 + 52), *((_DWORD *)v3 + 68), &v12.Group);
    v10 = (struct _NET_BUFFER *)v3[1];
    v3[14] = 0LL;
    NetioAdvanceNetBuffer(v10, 0xEu);
    v11 = v3[1];
    ++v5;
    v3 = (_QWORD *)*v3;
    v4 += *(unsigned int *)(v11 + 24);
  }
  *v8 += v5;
  v8[1] += v4;
  *v9 += v5;
  v9[1] += v4;
  IppIndicatePacketsToIpsServiceChain(a1, (__int64 *)&v13, 0LL, 1);
  if ( v13 )
    IppFlcReceivePacketsCore(a1, v13, 1, 1);
}
