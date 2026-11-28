/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C0046320
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  char v5; // di
  __int64 v6; // r12
  __int64 v8; // r9
  _QWORD *NextChildScb; // rax
  _BYTE *v10; // r14
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // rcx
  _BOOL8 v14; // rcx
  int v15; // eax
  __int64 v16; // rdi
  int v17; // r8d
  signed __int64 v18; // rdx
  bool v19; // zf
  signed __int64 v20; // rsi
  int v21; // edx
  __int64 v22; // rcx
  bool v23; // zf
  _QWORD *v24; // rbx
  size_t v26; // [rsp+40h] [rbp-A8h]
  bool v27; // [rsp+51h] [rbp-97h]
  _QWORD *v28; // [rsp+58h] [rbp-90h]
  _QWORD v29[12]; // [rsp+60h] [rbp-88h] BYREF

  v5 = a3;
  v6 = a2;
  if ( (a3 & 2) == 0 )
  {
    v8 = a2;
    LOBYTE(a2) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, a2, (a4 >> 1) & 2, v8, 0LL, 0LL);
  }
  NextChildScb = NtfsGetNextChildScb(v6, 0LL, 0);
  v28 = NextChildScb;
  while ( v28 )
  {
    v27 = 0;
    v10 = v28 + 62;
    if ( (v28[62] & 0x40) != 0 )
      goto LABEL_59;
    memset(v29, 0, 0x58uLL);
    v12 = v5 & 2;
    if ( !v12
      && ((*(_DWORD *)v10 & 4) != 0
       || (LODWORD(v26) = 0,
           (unsigned __int8)NtfsLookupInFileRecord(
                              a1,
                              v28[21],
                              (PCUNICODE_STRING)(v28 + 31),
                              0LL,
                              0,
                              0LL,
                              v26,
                              (__int64)v29))) )
    {
      NtfsUpdateScbFromAttribute(a1, v28, v29[0]);
      NtfsCleanupAttributeContext(v13, v29);
      v5 = a3;
LABEL_59:
      NextChildScb = NtfsGetNextChildScb(v6, (__int64)v28, 0);
      v28 = NextChildScb;
    }
    else
    {
      NtfsCleanupAttributeContext(v11, v29);
      if ( !v12 && *((_DWORD *)v28 + 60) == 160 )
      {
        memset(v29, 0, 0x58uLL);
        LODWORD(v26) = 0;
        v14 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v28[21],
                                 (PCUNICODE_STRING)(v28 + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 v26,
                                 (__int64)v29) != 0;
        v27 = v14;
        NtfsCleanupAttributeContext(v14, v29);
      }
      if ( *((_BYTE *)v28 + 444) != 0 || (*v10 & 1) != 0 )
        v28[56] = 0LL;
      v28[3] = 0LL;
      v15 = *((_DWORD *)v28 + 46);
      if ( (v15 & 0x20000) != 0 && (__int64)v28[4] < 0 )
      {
        v16 = v28[56];
        if ( v16 > 0 )
          v16 = 0LL;
        if ( v16 > v28[5] )
        {
          if ( (v15 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3019123LL);
          v17 = *((_DWORD *)v28 + 46);
          if ( (v17 & 0x20000) != 0 )
          {
            v18 = v28[56];
            if ( v18 < v16 )
            {
              v19 = (v28[23] & 0x200) == 0;
              goto LABEL_36;
            }
            if ( v28[5] > v16 )
            {
              if ( *(_QWORD *)(v28[34] + 16LL) )
              {
                v20 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v20 < v18 )
                {
                  if ( (v17 & 0x200) != 0 && v18 != v20 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3019123LL);
                  v28[56] = v20;
                }
              }
              else
              {
                if ( (v17 & 0x200) != 0 )
                {
                  v19 = v18 == v16;
LABEL_36:
                  if ( !v19 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3019123LL);
                }
                v28[56] = v16;
              }
            }
          }
          v28[5] = v16;
        }
      }
      v28[4] = 0LL;
      if ( (v28[23] & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3019124LL);
      v21 = *((_DWORD *)v28 + 46);
      if ( (v21 & 0x20000) != 0 )
      {
        v22 = v28[56];
        if ( v22 < 0 )
        {
          v23 = (v28[23] & 0x200) == 0;
          goto LABEL_52;
        }
        if ( (__int64)v28[5] <= 0 || *(_QWORD *)(v28[34] + 16LL) && v22 <= 0 )
          goto LABEL_56;
        if ( (v21 & 0x200) != 0 )
        {
          v23 = v22 == 0;
LABEL_52:
          if ( !v23 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3019124LL);
        }
        v28[56] = 0LL;
      }
LABEL_56:
      v28[5] = 0LL;
      if ( !v27 )
        *(_DWORD *)v10 |= 0x40u;
      v24 = v28;
      v28 = NtfsGetNextChildScb(v6, (__int64)v28, 0);
      LOBYTE(NextChildScb) = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v24[34] + 16LL), 0LL, 0, 0);
      v5 = a3;
    }
  }
  return (char)NextChildScb;
}
