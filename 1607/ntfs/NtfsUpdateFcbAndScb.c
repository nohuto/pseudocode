/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C004394C
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 */

char __fastcall NtfsUpdateFcbAndScb(int a1, __int64 a2, char a3)
{
  char v3; // di
  _QWORD *NextChildScb; // rax
  _DWORD *v7; // r14
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  _BOOL8 v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  int v14; // r8d
  signed __int64 v15; // rdx
  bool v16; // zf
  signed __int64 v17; // rsi
  int v18; // edx
  __int64 v19; // rcx
  bool v20; // zf
  _QWORD *v21; // rbx
  size_t v23; // [rsp+40h] [rbp-A8h]
  bool v24; // [rsp+51h] [rbp-97h]
  _QWORD *v25; // [rsp+58h] [rbp-90h]
  __int64 v26[12]; // [rsp+60h] [rbp-88h] BYREF

  v3 = a3;
  if ( (a3 & 2) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
  v25 = NextChildScb;
  while ( v25 )
  {
    v24 = 0;
    v7 = v25 + 62;
    if ( (v25[62] & 0x40) != 0 )
      goto LABEL_60;
    memset(v26, 0, 0x58uLL);
    v9 = v3 & 2;
    if ( !v9
      && ((*v7 & 4) != 0
       || (LODWORD(v23) = 0,
           (unsigned __int8)NtfsLookupInFileRecord(a1, v25[21], (int)v25 + 248, 0LL, 0, 0LL, v23, (__int64)v26))) )
    {
      NtfsUpdateScbFromAttribute(a1);
      NtfsCleanupAttributeContext(v10, v26);
      v3 = a3;
LABEL_60:
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)v25, 0);
      v25 = NextChildScb;
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v26);
      if ( !v9 && *((_DWORD *)v25 + 60) == 160 )
      {
        memset(v26, 0, 0x58uLL);
        LODWORD(v23) = 0;
        v11 = (unsigned __int8)NtfsLookupInFileRecord(a1, v25[21], (int)v25 + 248, 0LL, 0, 0LL, v23, (__int64)v26) != 0;
        v24 = v11;
        NtfsCleanupAttributeContext(v11, v26);
      }
      if ( *((_BYTE *)v25 + 444) || (*v7 & 1) != 0 )
        v25[56] = 0LL;
      v25[3] = 0LL;
      v12 = *((_DWORD *)v25 + 46);
      if ( (v12 & 0x20000) != 0 && (__int64)v25[4] < 0 )
      {
        v13 = v25[56];
        if ( v13 > 0 )
          v13 = 0LL;
        if ( v13 > v25[5] )
        {
          if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3019133LL);
          v14 = *((_DWORD *)v25 + 46);
          if ( (v14 & 0x20000) != 0 )
          {
            v15 = v25[56];
            if ( v15 < v13 )
            {
              v16 = (v25[23] & 0x200) == 0;
              goto LABEL_37;
            }
            if ( v25[5] > v13 )
            {
              if ( *(_QWORD *)(v25[34] + 16LL) )
              {
                v17 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v17 < v15 )
                {
                  if ( (v14 & 0x200) != 0 && v15 != v17 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3019133LL);
                  v25[56] = v17;
                }
              }
              else
              {
                if ( (v14 & 0x200) != 0 )
                {
                  v16 = v15 == v13;
LABEL_37:
                  if ( !v16 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3019133LL);
                }
                v25[56] = v13;
              }
            }
          }
          v25[5] = v13;
        }
      }
      v25[4] = 0LL;
      if ( (v25[23] & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3019134LL);
      v18 = *((_DWORD *)v25 + 46);
      if ( (v18 & 0x20000) != 0 )
      {
        v19 = v25[56];
        if ( v19 < 0 )
        {
          v20 = (v25[23] & 0x200) == 0;
          goto LABEL_53;
        }
        if ( (__int64)v25[5] <= 0 || *(_QWORD *)(v25[34] + 16LL) && v19 <= 0 )
          goto LABEL_57;
        if ( (v18 & 0x200) != 0 )
        {
          v20 = v19 == 0;
LABEL_53:
          if ( !v20 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3019134LL);
        }
        v25[56] = 0LL;
      }
LABEL_57:
      v25[5] = 0LL;
      if ( !v24 )
        *v7 |= 0x40u;
      v21 = v25;
      v25 = NtfsGetNextChildScb(a2, (__int64)v25, 0);
      LOBYTE(NextChildScb) = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v21[34] + 16LL), 0LL, 0, 0);
      v3 = a3;
    }
  }
  return (char)NextChildScb;
}
