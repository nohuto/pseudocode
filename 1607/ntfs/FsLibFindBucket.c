/*
 * XREFs of FsLibFindBucket @ 0x1C001A758
 * Callers:
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001A6CC (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0021238 (NtfsTelemetryCollectFlushPerfData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibFindBucket(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        int *a8)
{
  unsigned int v9; // r10d
  unsigned int v10; // ecx
  unsigned int v12; // r11d
  unsigned int v13; // ebx
  unsigned int *v14; // rsi
  _QWORD *v15; // rdi
  int v16; // edx

  v9 = 0;
  v10 = *(_DWORD *)(a1 + 24);
  v12 = 0;
  v13 = *(_DWORD *)(a1 + 28);
  v14 = *(unsigned int **)(a1 + 32);
  v15 = *(_QWORD **)(a1 + 48);
  if ( v10 )
  {
    while ( a4 > *v14 )
    {
      ++v12;
      ++v14;
      if ( v12 >= v10 )
        goto LABEL_2;
    }
    v10 = v12;
  }
LABEL_2:
  if ( v13 )
  {
    while ( a3 > *v15 )
    {
      ++v9;
      ++v15;
      if ( v9 >= v13 )
        goto LABEL_5;
    }
    v13 = v9;
  }
LABEL_5:
  v16 = HIDWORD(KeGetPcr()[1].LockArray) % a7;
  *a8 = v16;
  return a5 + a6 * (v13 + v10 * *(_DWORD *)(a1 + 16) + a2 * *(_DWORD *)(a1 + 12)) + v16 * *(_DWORD *)(a1 + 56);
}
