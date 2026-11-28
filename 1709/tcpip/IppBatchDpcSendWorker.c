/*
 * XREFs of IppBatchDpcSendWorker @ 0x1C0179C3C
 * Callers:
 *     IppBatchDpcWorker @ 0x1C0179D10 (IppBatchDpcWorker.c)
 *     IppBatchSendPacket @ 0x1C0179E68 (IppBatchSendPacket.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 */

char __fastcall IppBatchDpcSendWorker(__int64 a1)
{
  int **v1; // rsi
  __int64 v2; // r12
  int *v3; // rdi
  int v4; // eax
  __int64 v5; // rbx
  int *v6; // r15
  __int64 v7; // rbp
  __int64 v8; // r8

  v1 = (int **)(a1 + 80);
  v2 = 2LL;
  do
  {
    v3 = *v1;
    v4 = **v1;
    if ( v4 )
    {
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      do
      {
        v4 = IppPacketizeDatagrams((__int64)&v3[80 * v7 + 2], 1);
        if ( v4 >= 0 && v4 != 259 )
        {
          if ( v6 )
            *(_QWORD *)v6 = &v3[80 * v7 + 2];
          else
            v5 = (__int64)&v3[80 * v7 + 2];
          v6 = &v3[80 * v7 + 2];
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < *v3 );
      if ( v5 )
        LOBYTE(v4) = IppFragmentPackets(*(_QWORD *)(*(_QWORD *)(v5 + 192) + 40LL), v5, v8);
      *v3 = 0;
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  return v4;
}
