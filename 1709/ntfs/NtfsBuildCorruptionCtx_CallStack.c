/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x1C01B6844
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003D8E4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01B49D0 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01B4F38 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01B5464 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01B5984 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C01B5C5C (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01B5EEC (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01B918C (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01B9220 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupModuleForAddress @ 0x1C01BA1D8 (NtfsLookupModuleForAddress.c)
 *     NtfsQueryModuleInformation @ 0x1C01BA70C (NtfsQueryModuleInformation.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01BA8A4 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(__int64 *a1, __int64 a2, int a3)
{
  void *v6; // rsi
  char v7; // r15
  __int64 v8; // rbx
  PVOID *PoolWithTag; // rax
  PVOID *v10; // r14
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rax
  unsigned int v16; // r14d
  __int64 v17; // rax
  __int64 v18; // r15
  unsigned int v19; // r14d
  unsigned int v20; // eax
  unsigned int v21; // r13d
  __int64 v22; // rax
  char *v23; // r14
  bool v24; // cl
  size_t v25; // rdx
  bool v26; // zf
  char *v27; // rcx
  int v28; // eax
  __int16 v29; // r14
  __int64 v31; // [rsp+28h] [rbp-B0h]
  void *v32; // [rsp+40h] [rbp-98h] BYREF
  PVOID *v33; // [rsp+48h] [rbp-90h]
  __int64 v34; // [rsp+50h] [rbp-88h]
  int v35; // [rsp+58h] [rbp-80h] BYREF
  _DWORD v36[2]; // [rsp+5Ch] [rbp-7Ch] BYREF
  int v37; // [rsp+64h] [rbp-74h]
  int v38; // [rsp+68h] [rbp-70h]
  __int64 v39; // [rsp+70h] [rbp-68h]
  _STRING v40; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 HighLimit; // [rsp+88h] [rbp-50h] BYREF
  unsigned __int64 LowLimit; // [rsp+90h] [rbp-48h] BYREF
  __int64 v43; // [rsp+98h] [rbp-40h]
  char *v44; // [rsp+A0h] [rbp-38h]
  unsigned int v45; // [rsp+F8h] [rbp+20h]
  unsigned int v46; // [rsp+100h] [rbp+28h]
  int v47; // [rsp+108h] [rbp+30h]

  v33 = 0LL;
  v6 = 0LL;
  v32 = 0LL;
  v7 = 0;
  v34 = *a1;
  v8 = v34;
  RtlInitAnsiString(&v40, 0LL);
  v37 = *(_DWORD *)(v34 + 4);
  v38 = v37;
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(PagedPool, 0x200uLL, 0x6346744Eu);
  v10 = PoolWithTag;
  v33 = PoolWithTag;
  if ( PoolWithTag )
  {
    v45 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, PoolWithTag, 0LL);
    v12 = *(unsigned int *)(v34 + 4);
    v46 = v12;
    v13 = (unsigned int)v12;
    v14 = v12 + v34;
    v39 = v12 + v34;
    v47 = v12 + 4;
    v11 = NtfsResizeCorruptionBuffer(a1, (unsigned int)(v12 + 4));
    if ( v11 >= 0 )
    {
      v15 = *a1;
      if ( *a1 != v34 )
      {
        v8 = *a1;
        v34 = *a1;
        v14 = v13 + v15;
        v39 = v13 + v15;
      }
      *(_DWORD *)(v8 + 4) = v47;
      *(_DWORD *)v14 = 0x40000;
      v16 = v14 - v8 + 14;
      v11 = NtfsResizeCorruptionBuffer(a1, v16);
      if ( v11 >= 0 )
      {
        v17 = *a1;
        if ( *a1 != v8 )
        {
          v8 = *a1;
          v34 = *a1;
          v14 = v13 + v17;
          v39 = v13 + v17;
        }
        *(_DWORD *)(v8 + 4) = v16;
        *(_WORD *)(v14 + 2) = 14;
        v18 = v14 + 4;
        v43 = v14 + 4;
        *(_WORD *)(v14 + 4) = WORD1(a2);
        *(_WORD *)(v14 + 6) = a2;
        *(_DWORD *)(v14 + 8) = HIDWORD(a2);
        *(_WORD *)(v14 + 12) = 0;
        v19 = v45;
        if ( v45 )
        {
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
            v11 = NtfsQueryModuleInformation(&v32, &v35);
          while ( *(unsigned __int16 *)(v18 + 8) < v19 )
          {
            v20 = *(unsigned __int16 *)(v14 + 2) + 290;
            if ( v20 > 0xFFFF )
            {
              v11 = -1073740761;
              break;
            }
            v21 = v20 + v14 - v8;
            v11 = NtfsResizeCorruptionBuffer(a1, v21);
            if ( v11 < 0 )
              break;
            v22 = *a1;
            if ( *a1 != v8 )
            {
              v8 = *a1;
              v34 = *a1;
              v14 = v22 + v46;
              v39 = v14;
              v18 = v14 + 4;
              v43 = v14 + 4;
            }
            v23 = (char *)(v14 + *(unsigned __int16 *)(v14 + 2));
            v44 = v23;
            *(_WORD *)v23 = 0;
            v24 = 0;
            if ( v32 )
            {
              v11 = NtfsLookupModuleForAddress(
                      (unsigned int)v33[*(unsigned __int16 *)(v18 + 8)],
                      (_DWORD)v32,
                      v35,
                      (unsigned int)&v40,
                      (__int64)v36);
              v24 = v11 >= 0;
            }
            v25 = v21 + (_DWORD)v8 - (_DWORD)v23 - 2;
            v26 = !v24;
            v27 = v23 + 2;
            if ( v26 )
            {
              v28 = _snprintf_s(v27, v25, 0xFFFFFFFFFFFFFFFFuLL, "0x%p", v33[*(unsigned __int16 *)(v18 + 8)]);
            }
            else
            {
              LODWORD(v31) = v36[0];
              v28 = _snprintf_s(v27, v25, 0xFFFFFFFFFFFFFFFFuLL, "%Z+0x%lx", &v40, v31);
            }
            v36[1] = v28;
            if ( v28 < 0 )
            {
              v11 = -2147483643;
              break;
            }
            *(_WORD *)v23 += v28;
            v44 = &v23[*(unsigned __int16 *)v23 + 2];
            v29 = (_WORD)v44 - v14;
            *(_DWORD *)(v8 + 4) = (_DWORD)v44 - v8;
            *(_WORD *)(v14 + 2) = v29;
            ++*(_WORD *)(v18 + 8);
            v19 = v45;
          }
        }
      }
      v10 = v33;
    }
    v6 = v32;
    v7 = 1;
  }
  else
  {
    v11 = -1073741670;
  }
  if ( v40.Buffer )
    ExFreePoolWithTag(v40.Buffer, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( v7 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 < 0 )
    *(_DWORD *)(v8 + 4) = v37;
  return (unsigned int)v11;
}
