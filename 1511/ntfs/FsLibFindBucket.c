/*
 * XREFs of FsLibFindBucket @ 0x1C001A4CC
 * Callers:
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C001A448 (NtfsTelemetryCollectTrimPerfData.c)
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
  unsigned int v8; // r11d
  unsigned int v10; // r10d
  _QWORD *v11; // rcx
  _QWORD *v12; // rbx
  int v13; // esi
  unsigned int v14; // edx
  unsigned int v15; // eax
  int v16; // esi
  int v17; // edx

  v8 = *(_DWORD *)(a1 + 20);
  v10 = *(_DWORD *)(a1 + 24);
  v11 = *(_QWORD **)(a1 + 32);
  v12 = *(_QWORD **)(a1 + 40);
  v13 = a2 * *(_DWORD *)(a1 + 8);
  v14 = 0;
  v15 = 0;
  if ( v8 )
  {
    while ( a4 > *v11 )
    {
      ++v15;
      ++v11;
      if ( v15 >= v8 )
        goto LABEL_4;
    }
    v8 = v15;
  }
LABEL_4:
  v16 = v8 * *(_DWORD *)(a1 + 12) + v13;
  if ( v10 )
  {
    while ( a3 > *v12 )
    {
      ++v14;
      ++v12;
      if ( v14 >= v10 )
        goto LABEL_7;
    }
    v10 = v14;
  }
LABEL_7:
  v17 = HIDWORD(KeGetPcr()[1].LockArray) % a7;
  *a8 = v17;
  return a5 + a6 * (v16 + v10) + v17 * *(_DWORD *)(a1 + 56);
}
