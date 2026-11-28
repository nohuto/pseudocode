/*
 * XREFs of FsLibInitializeBucketsInfo @ 0x1C01F4000
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C01F5694 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

char __fastcall FsLibInitializeBucketsInfo(
        void **a1,
        __int64 a2,
        int a3,
        int a4,
        void *Src,
        int a6,
        void *a7,
        int a8,
        __int64 a9)
{
  int v12; // ecx
  int v13; // ecx
  unsigned int v14; // ecx
  char *PoolWithTag; // rax
  unsigned int v16; // ebx
  void *v17; // r9
  size_t v18; // r8
  char *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8

  memset(a1, 0, 0x48uLL);
  *((_DWORD *)a1 + 6) = a8;
  *(_DWORD *)a1 = a3;
  *((_DWORD *)a1 + 4) = a4;
  *((_DWORD *)a1 + 5) = a6;
  v12 = (a8 + 1) * (a6 + 1);
  *((_DWORD *)a1 + 3) = a8 + 1;
  *((_DWORD *)a1 + 2) = v12;
  v13 = a4 * v12;
  *((_DWORD *)a1 + 1) = v13;
  v14 = (a3 * v13 + 63) & 0xFFFFFFC0;
  *((_DWORD *)a1 + 14) = v14;
  *((_DWORD *)a1 + 15) = NtfsNumberProcessors * v14;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, (unsigned int)(8 * (a6 + 2 * a8)), 0x6554744Eu);
  v16 = 0;
  a1[4] = PoolWithTag;
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    v18 = 8LL * *((unsigned int *)a1 + 5);
    v19 = &PoolWithTag[v18];
    v20 = *((unsigned int *)a1 + 6);
    a1[5] = v19;
    a1[6] = &v19[8 * v20];
    memmove(v17, Src, v18);
    memmove(a1[6], a7, 8LL * *((unsigned int *)a1 + 6));
    if ( *((_DWORD *)a1 + 6) )
    {
      do
      {
        v21 = v16++;
        *((_QWORD *)a1[5] + v21) = a9 * *((_QWORD *)a1[6] + v21) / 1000000;
      }
      while ( v16 < *((_DWORD *)a1 + 6) );
    }
    return 1;
  }
  else
  {
    memset(a1, 0, 0x48uLL);
    return 0;
  }
}
