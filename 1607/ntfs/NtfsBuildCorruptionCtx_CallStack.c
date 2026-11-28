/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x1C0184464
 * Callers:
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003618C (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C01825D8 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0182B24 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0183068 (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01835B8 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1C018388C (NtfsAttachCorruption_IndexSort.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0183B30 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsForceFullChkdsk @ 0x1C01874B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0187544 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupModuleForAddress @ 0x1C01886D4 (NtfsLookupModuleForAddress.c)
 *     NtfsQueryModuleInformation @ 0x1C0188C30 (NtfsQueryModuleInformation.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0188DBC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(__int64 *a1, __int64 a2, int a3)
{
  void *v6; // rsi
  char v7; // r13
  __int64 v8; // rbx
  PVOID *PoolWithTag; // rax
  PVOID *v10; // r15
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // r13
  __int64 v14; // rsi
  __int64 v15; // rax
  unsigned int v16; // r15d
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
  unsigned __int16 v29; // dx
  __int16 v30; // r14
  __int64 v32; // [rsp+28h] [rbp-B0h]
  void *v33; // [rsp+40h] [rbp-98h] BYREF
  PVOID *v34; // [rsp+48h] [rbp-90h]
  __int64 v35; // [rsp+50h] [rbp-88h]
  int v36; // [rsp+58h] [rbp-80h] BYREF
  _DWORD v37[2]; // [rsp+5Ch] [rbp-7Ch] BYREF
  int v38; // [rsp+64h] [rbp-74h]
  int v39; // [rsp+68h] [rbp-70h]
  __int64 v40; // [rsp+70h] [rbp-68h]
  _STRING v41; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 HighLimit; // [rsp+88h] [rbp-50h] BYREF
  unsigned __int64 LowLimit; // [rsp+90h] [rbp-48h] BYREF
  __int64 v44; // [rsp+98h] [rbp-40h]
  char *v45; // [rsp+A0h] [rbp-38h]
  unsigned int v46; // [rsp+F8h] [rbp+20h]
  unsigned int v47; // [rsp+100h] [rbp+28h]
  int v48; // [rsp+108h] [rbp+30h]

  v34 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v7 = 0;
  v35 = *a1;
  v8 = v35;
  RtlInitAnsiString(&v41, 0LL);
  v38 = *(_DWORD *)(v35 + 4);
  v39 = v38;
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(PagedPool, 0x200uLL, 0x6346744Eu);
  v10 = PoolWithTag;
  v34 = PoolWithTag;
  if ( PoolWithTag )
  {
    v46 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, PoolWithTag, 0LL);
    v12 = *(unsigned int *)(v35 + 4);
    v47 = v12;
    v13 = (unsigned int)v12;
    v14 = v35 + v12;
    v40 = v35 + v12;
    v48 = v12 + 4;
    v11 = NtfsResizeCorruptionBuffer(a1, (unsigned int)(v12 + 4));
    if ( v11 >= 0 )
    {
      v15 = *a1;
      if ( *a1 != v35 )
      {
        v8 = *a1;
        v35 = *a1;
        v14 = v15 + v13;
        v40 = v15 + v13;
      }
      *(_DWORD *)(v8 + 4) = v48;
      *(_DWORD *)v14 = 0x40000;
      v16 = v14 - v8 + 14;
      v11 = NtfsResizeCorruptionBuffer(a1, v16);
      if ( v11 >= 0 )
      {
        v17 = *a1;
        if ( *a1 != v8 )
        {
          v8 = *a1;
          v35 = *a1;
          v14 = v17 + v13;
          v40 = v17 + v13;
        }
        *(_DWORD *)(v8 + 4) = v16;
        *(_WORD *)(v14 + 2) = 14;
        v18 = v14 + 4;
        v44 = v14 + 4;
        *(_WORD *)(v14 + 4) = WORD1(a2);
        *(_WORD *)(v14 + 6) = a2;
        *(_DWORD *)(v14 + 8) = HIDWORD(a2);
        *(_WORD *)(v14 + 12) = 0;
        v19 = v46;
        if ( v46 )
        {
          IoGetStackLimits(&LowLimit, &HighLimit);
          if ( (unsigned __int64)&HighLimit - LowLimit >= 0x1000 )
            v11 = NtfsQueryModuleInformation(&v33, &v36);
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
              v35 = *a1;
              v14 = v22 + v47;
              v40 = v14;
              v18 = v14 + 4;
              v44 = v14 + 4;
            }
            v23 = (char *)(v14 + *(unsigned __int16 *)(v14 + 2));
            v45 = v23;
            *(_WORD *)v23 = 0;
            v24 = 0;
            if ( v33 )
            {
              v11 = NtfsLookupModuleForAddress(
                      (unsigned int)v34[*(unsigned __int16 *)(v18 + 8)],
                      (_DWORD)v33,
                      v36,
                      (unsigned int)&v41,
                      (__int64)v37);
              v24 = v11 >= 0;
            }
            v25 = v21 + (_DWORD)v8 - (_DWORD)v23 - 2;
            v26 = !v24;
            v27 = v23 + 2;
            if ( v26 )
            {
              v28 = _snprintf_s(v27, v25, 0xFFFFFFFFFFFFFFFFuLL, "0x%p", v34[*(unsigned __int16 *)(v18 + 8)]);
            }
            else
            {
              LODWORD(v32) = v37[0];
              v28 = _snprintf_s(v27, v25, 0xFFFFFFFFFFFFFFFFuLL, "%Z+0x%lx", &v41, v32);
            }
            v37[1] = v28;
            if ( v28 < 0 )
            {
              v11 = -2147483643;
              break;
            }
            v29 = v28 + *(_WORD *)v23;
            *(_WORD *)v23 = v29;
            v45 = &v23[v29 + 2];
            v30 = (_WORD)v45 - v14;
            *(_DWORD *)(v8 + 4) = (_DWORD)v45 - v8;
            *(_WORD *)(v14 + 2) = v30;
            ++*(_WORD *)(v18 + 8);
            v19 = v46;
          }
        }
      }
      v10 = v34;
    }
    v6 = v33;
    v7 = 1;
  }
  else
  {
    v11 = -1073741670;
  }
  if ( v41.Buffer )
    ExFreePoolWithTag(v41.Buffer, 0);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( v7 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 < 0 )
    *(_DWORD *)(v8 + 4) = v38;
  return (unsigned int)v11;
}
