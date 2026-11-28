/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C01C9AA8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  unsigned int *v5; // rsi
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  unsigned int *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned int i; // ecx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  PVOID *j; // r15
  unsigned int v19; // ecx
  __int64 v20; // rax
  _QWORD *v21; // rbx
  PVOID v22; // rsi
  void *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  int v27; // [rsp+40h] [rbp-78h]
  __int64 v28; // [rsp+50h] [rbp-68h] BYREF
  PVOID v29[12]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v31,
                       &v28,
                       (__int64)&v32,
                       (__int64)&v30,
                       1) == 4 )
  {
    if ( v30 && (*(_WORD *)(v30 + 104) & 0x200) != 0 )
    {
      v9 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v9 >= 0x10 )
      {
        if ( *(_DWORD *)(v4 + 8) >= 0xCu )
        {
          v10 = (unsigned int *)*((_QWORD *)a2 + 3);
          if ( *v10 )
          {
            v7 = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209203LL);
            LOBYTE(v6) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v8 = 1209204LL;
              goto LABEL_75;
            }
          }
          else
          {
            v11 = v10[1] - 1;
            if ( (unsigned int)v11 > 0x1FFFFFFB || v9 < 8 * v11 + 16 )
            {
              v7 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209221LL);
              LOBYTE(v6) = 1;
              NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v8 = 1209222LL;
                goto LABEL_75;
              }
            }
            else
            {
              v12 = v31;
              NtfsAcquireSharedVcb(a1, v31, 1);
              for ( i = 0; ; ++i )
              {
                if ( i >= v10[1] )
                {
                  ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
                  memset(v29, 0, 0x20uLL);
                  v29[3] = v10;
                  v29[2] = &v29[1];
                  v29[1] = &v29[1];
                  v16 = NtfsIterateMft(a1, v12, v29, 1LL, NtfsLookupLcnWorker, (__int64)v29);
                  if ( v16 == -1073741807 )
                    v16 = 0;
                  v27 = v16;
                  if ( v16 >= 0 )
                  {
                    if ( v29[1] == &v29[1] )
                    {
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 1209281LL);
                      v27 = -1073741809;
                    }
                    else
                    {
                      memset(v10, 0, *(unsigned int *)(v4 + 8));
                      *(_QWORD *)v10 = 16LL;
                      v10[2] = 16;
                      *((_QWORD *)a2 + 7) = 16LL;
                      for ( j = (PVOID *)v29[1]; j != &v29[1]; j = (PVOID *)*j )
                      {
                        v19 = (*((unsigned __int16 *)j + 16) + 39) & 0xFFFFFFF8;
                        ++v10[1];
                        v10[2] += v19;
                        if ( v10[2] <= *(_DWORD *)(v4 + 8) )
                        {
                          if ( v5 )
                            v5 = (unsigned int *)((char *)v5 + *v5);
                          else
                            v5 = (unsigned int *)((char *)v10 + *v10);
                          *v5 = v19;
                          v5[1] = *((_DWORD *)j + 6);
                          *((_QWORD *)v5 + 1) = 0LL;
                          *((_QWORD *)v5 + 2) = j[2];
                          memmove(v5 + 6, j[5], *((unsigned __int16 *)j + 16));
                          *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)j + 16) >> 1) + 12) = 0;
                        }
                      }
                      if ( v5 )
                        *v5 = 0;
                      v20 = v10[2];
                      if ( (unsigned int)v20 > *(_DWORD *)(v4 + 8) )
                      {
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1209355LL);
                        v27 = -2147483643;
                        v20 = *(unsigned int *)(v4 + 8);
                      }
                      *((_QWORD *)a2 + 7) = v20;
                    }
                  }
                  while ( 1 )
                  {
                    v21 = v29[1];
                    v22 = v29[1];
                    if ( v29[1] == &v29[1] )
                      break;
                    v23 = (void *)*((_QWORD *)v29[1] + 5);
                    if ( v23 )
                      ExFreePoolWithTag(v23, 0);
                    v24 = *v21;
                    v25 = (_QWORD *)v21[1];
                    if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v25 != v21 )
                      __fastfail(3u);
                    *v25 = v24;
                    *(_QWORD *)(v24 + 8) = v25;
                    ExFreePoolWithTag(v22, 0);
                  }
                  if ( (_BYTE)NtfsStatusDebugFlags && v27 )
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v27, 1209387LL);
                  v7 = v27;
                  LOBYTE(v17) = a2 != 0LL;
                  NtfsExtendedCompleteRequestInternal(a1, a2, v27, v17, v27 >= 0);
                  return v7;
                }
                v14 = *(_QWORD *)&v10[2 * i + 2];
                if ( v14 < 0 || v14 >= *(_QWORD *)(v12 + 288) )
                  break;
              }
              ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
              v7 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209236LL);
              LOBYTE(v15) = 1;
              NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v15, 0);
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v8 = 1209237LL;
                goto LABEL_75;
              }
            }
          }
        }
        else
        {
          v7 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209190LL);
          LOBYTE(v6) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v8 = 1209191LL;
            goto LABEL_75;
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209184LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v8 = 1209185LL;
          goto LABEL_75;
        }
      }
    }
    else
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1209172LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1209173LL;
        goto LABEL_75;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1209162LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 1209163LL;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
