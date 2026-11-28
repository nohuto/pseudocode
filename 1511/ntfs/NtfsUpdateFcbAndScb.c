/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C0043974
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 */

char __fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *NextChildScb; // rax
  _QWORD *v7; // rbx
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BOOL8 v11; // rcx
  __int64 v12; // r10
  size_t v14; // [rsp+40h] [rbp-98h]
  bool v15; // [rsp+51h] [rbp-87h]
  _QWORD *v16; // [rsp+58h] [rbp-80h]
  _QWORD v17[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (a3 & 2) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
  v7 = NextChildScb;
  v16 = NextChildScb;
  while ( v7 )
  {
    v15 = 0;
    v8 = v7 + 62;
    if ( (v7[62] & 0x40) != 0 )
      goto LABEL_20;
    memset(v17, 0, 0x58uLL);
    if ( (a3 & 2) == 0
      && ((*v8 & 4) != 0
       || (LODWORD(v14) = 0,
           (unsigned __int8)NtfsLookupInFileRecord(
                              a1,
                              v7[21],
                              (PCUNICODE_STRING)(v7 + 31),
                              0LL,
                              0,
                              0LL,
                              v14,
                              (__int64)v17))) )
    {
      NtfsUpdateScbFromAttribute(a1, v7, v17[0]);
      NtfsCleanupAttributeContext(v10, v17);
LABEL_20:
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)v7, 0);
      v7 = NextChildScb;
      v16 = NextChildScb;
    }
    else
    {
      NtfsCleanupAttributeContext(v9, v17);
      if ( (a3 & 2) == 0 && *((_DWORD *)v7 + 60) == 160 )
      {
        memset(v17, 0, 0x58uLL);
        LODWORD(v14) = 0;
        v11 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v7[21],
                                 (PCUNICODE_STRING)(v7 + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 v14,
                                 (__int64)v17) != 0;
        v15 = v11;
        NtfsCleanupAttributeContext(v11, v17);
      }
      v7[56] = 0LL;
      v7[3] = 0LL;
      v7[4] = 0LL;
      if ( (v7[23] & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 3019124);
        v7 = v16;
      }
      v7[5] = 0LL;
      if ( !v15 )
        *v8 |= 0x40u;
      v7 = NtfsGetNextChildScb(a2, (__int64)v7, 0);
      v16 = v7;
      LOBYTE(NextChildScb) = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 272) + 16LL), 0LL, 0, 0);
    }
  }
  return (char)NextChildScb;
}
