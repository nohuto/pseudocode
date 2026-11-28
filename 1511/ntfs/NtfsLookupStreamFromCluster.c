/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C019E42C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  int v5; // edi
  unsigned int *v6; // r14
  __int64 v7; // r9
  unsigned __int32 v8; // ebx
  int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned int *v11; // rbx
  unsigned int v12; // ecx
  __int64 v13; // r12
  unsigned int i; // ecx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r9
  PVOID *j; // r12
  unsigned int v20; // ecx
  __int64 v21; // rax
  _QWORD *v22; // rbx
  PVOID v23; // r14
  void *v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  NTSTATUS v28; // [rsp+40h] [rbp-78h]
  __int64 v29; // [rsp+50h] [rbp-68h] BYREF
  PVOID v30[12]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+20h] BYREF

  v4 = a2[23];
  v5 = 0;
  v6 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v32,
                       &v29,
                       (__int64)&v33,
                       (__int64)&v31,
                       1) == 4 )
  {
    if ( v31 && (*(_WORD *)(v31 + 104) & 0x200) != 0 )
    {
      v10 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v10 >= 0x10 )
      {
        if ( *(_DWORD *)(v4 + 8) >= 0xCu )
        {
          v11 = (unsigned int *)a2[3];
          if ( *v11 )
          {
            v8 = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207217);
            LOBYTE(v7) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v9 = 1207218;
              goto LABEL_75;
            }
          }
          else
          {
            v12 = v11[1];
            if ( v12 - 1 > 0x1FFFFFFB || v10 < 8 * (unsigned __int64)(v12 - 1) + 16 )
            {
              v8 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207235);
              LOBYTE(v7) = 1;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v9 = 1207236;
                goto LABEL_75;
              }
            }
            else
            {
              v13 = v32;
              NtfsAcquireSharedVcb(a1, v32, 1);
              for ( i = 0; ; ++i )
              {
                if ( i >= v11[1] )
                {
                  ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
                  memset(v30, 0, 0x20uLL);
                  v30[3] = v11;
                  v30[2] = &v30[1];
                  v30[1] = &v30[1];
                  v17 = NtfsIterateMft(a1, v13, v30, 1LL, NtfsLookupLcnWorker, (__int64)v30);
                  if ( v17 == -1073741807 )
                    v17 = 0;
                  v28 = v17;
                  if ( v17 >= 0 )
                  {
                    if ( v30[1] == &v30[1] )
                    {
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, -1073741809, 1207295);
                      v28 = -1073741809;
                    }
                    else
                    {
                      memset(v11, 0, *(unsigned int *)(v4 + 8));
                      *(_QWORD *)v11 = 16LL;
                      v11[2] = 16;
                      a2[7] = 16LL;
                      for ( j = (PVOID *)v30[1]; j != &v30[1]; j = (PVOID *)*j )
                      {
                        v20 = (*((unsigned __int16 *)j + 16) + 39) & 0xFFFFFFF8;
                        ++v11[1];
                        v11[2] += v20;
                        if ( v11[2] <= *(_DWORD *)(v4 + 8) )
                        {
                          if ( v6 )
                            v6 = (unsigned int *)((char *)v6 + *v6);
                          else
                            v6 = (unsigned int *)((char *)v11 + *v11);
                          *v6 = v20;
                          v6[1] = *((_DWORD *)j + 6);
                          *((_QWORD *)v6 + 1) = 0LL;
                          *((_QWORD *)v6 + 2) = j[2];
                          memmove(v6 + 6, j[5], *((unsigned __int16 *)j + 16));
                          *((_WORD *)v6 + ((unsigned __int64)*((unsigned __int16 *)j + 16) >> 1) + 12) = 0;
                        }
                      }
                      if ( v6 )
                        *v6 = 0;
                      v21 = v11[2];
                      if ( (unsigned int)v21 > *(_DWORD *)(v4 + 8) )
                      {
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1207369);
                        v28 = -2147483643;
                        v21 = *(unsigned int *)(v4 + 8);
                      }
                      a2[7] = v21;
                    }
                  }
                  while ( 1 )
                  {
                    v22 = v30[1];
                    v23 = v30[1];
                    if ( v30[1] == &v30[1] )
                      break;
                    v24 = (void *)*((_QWORD *)v30[1] + 5);
                    if ( v24 )
                      ExFreePoolWithTag(v24, 0);
                    v25 = *v22;
                    v26 = (_QWORD *)v22[1];
                    if ( *(_QWORD **)(*v22 + 8LL) != v22 || (_QWORD *)*v26 != v22 )
                      __fastfail(3u);
                    *v26 = v25;
                    *(_QWORD *)(v25 + 8) = v26;
                    ExFreePoolWithTag(v23, 0);
                  }
                  if ( (_BYTE)NtfsStatusDebugFlags && v28 )
                    NtfsStatusTraceAndDebugInternal(a1, v28, 1207401);
                  v8 = v28;
                  LOBYTE(v5) = v28 >= 0;
                  LOBYTE(v18) = 1;
                  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v28, v18, v5);
                  return v8;
                }
                v15 = *(_QWORD *)&v11[2 * i + 2];
                if ( v15 < 0 || v15 >= *(_QWORD *)(v13 + 280) )
                  break;
              }
              ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
              v8 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207250);
              LOBYTE(v16) = 1;
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v16, 0);
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v9 = 1207251;
                goto LABEL_75;
              }
            }
          }
        }
        else
        {
          v8 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207204);
          LOBYTE(v7) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v9 = 1207205;
            goto LABEL_75;
          }
        }
      }
      else
      {
        v8 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207198);
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v9 = 1207199;
          goto LABEL_75;
        }
      }
    }
    else
    {
      v8 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1207186);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v7, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v9 = 1207187;
        goto LABEL_75;
      }
    }
  }
  else
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1207176);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = 1207177;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
  }
  return v8;
}
