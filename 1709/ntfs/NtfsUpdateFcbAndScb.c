/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C0049D1C
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  char v3; // di
  _QWORD *NextChildScb; // rax
  _BYTE *v7; // r14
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
  bool v23; // [rsp+51h] [rbp-97h]
  _QWORD *v24; // [rsp+58h] [rbp-90h]
  _QWORD v25[12]; // [rsp+60h] [rbp-88h] BYREF

  v3 = a3;
  if ( (a3 & 2) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
  v24 = NextChildScb;
  while ( v24 )
  {
    v23 = 0;
    v7 = v24 + 62;
    if ( (v24[62] & 0x40) != 0 )
      goto LABEL_59;
    memset(v25, 0, 0x58uLL);
    v9 = v3 & 2;
    if ( !v9
      && ((*(_DWORD *)v7 & 4) != 0
       || (unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             v24[21],
                             (PCUNICODE_STRING)(v24 + 31),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v25)) )
    {
      NtfsUpdateScbFromAttribute(a1, v24, v25[0]);
      NtfsCleanupAttributeContext(v10, v25);
      v3 = a3;
LABEL_59:
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)v24, 0);
      v24 = NextChildScb;
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v25);
      if ( !v9 && *((_DWORD *)v24 + 60) == 160 )
      {
        memset(v25, 0, 0x58uLL);
        v11 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v24[21],
                                 (PCUNICODE_STRING)(v24 + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v25) != 0;
        v23 = v11;
        NtfsCleanupAttributeContext(v11, v25);
      }
      if ( *((_BYTE *)v24 + 444) != 0 || (*v7 & 1) != 0 )
        v24[56] = 0LL;
      v24[3] = 0LL;
      v12 = *((_DWORD *)v24 + 46);
      if ( (v12 & 0x20000) != 0 && (__int64)v24[4] < 0 )
      {
        v13 = v24[56];
        if ( v13 > 0 )
          v13 = 0LL;
        if ( v13 > v24[5] )
        {
          if ( (v12 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019124LL);
          v14 = *((_DWORD *)v24 + 46);
          if ( (v14 & 0x20000) != 0 )
          {
            v15 = v24[56];
            if ( v15 < v13 )
            {
              v16 = (v24[23] & 0x200) == 0;
              goto LABEL_36;
            }
            if ( v24[5] > v13 )
            {
              if ( *(_QWORD *)(v24[34] + 16LL) )
              {
                v17 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v17 < v15 )
                {
                  if ( (v14 & 0x200) != 0 && v15 != v17 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019124LL);
                  v24[56] = v17;
                }
              }
              else
              {
                if ( (v14 & 0x200) != 0 )
                {
                  v16 = v15 == v13;
LABEL_36:
                  if ( !v16 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019124LL);
                }
                v24[56] = v13;
              }
            }
          }
          v24[5] = v13;
        }
      }
      v24[4] = 0LL;
      if ( (v24[23] & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3019125LL);
      v18 = *((_DWORD *)v24 + 46);
      if ( (v18 & 0x20000) != 0 )
      {
        v19 = v24[56];
        if ( v19 < 0 )
        {
          v20 = (v24[23] & 0x200) == 0;
          goto LABEL_52;
        }
        if ( (__int64)v24[5] <= 0 || *(_QWORD *)(v24[34] + 16LL) && v19 <= 0 )
          goto LABEL_56;
        if ( (v18 & 0x200) != 0 )
        {
          v20 = v19 == 0;
LABEL_52:
          if ( !v20 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3019125LL);
        }
        v24[56] = 0LL;
      }
LABEL_56:
      v24[5] = 0LL;
      if ( !v23 )
        *(_DWORD *)v7 |= 0x40u;
      v21 = v24;
      v24 = NtfsGetNextChildScb(a2, (__int64)v24, 0);
      LOBYTE(NextChildScb) = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v21[34] + 16LL), 0LL, 0, 0);
      v3 = a3;
    }
  }
  return (char)NextChildScb;
}
