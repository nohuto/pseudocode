/*
 * XREFs of NtfsSortFileRecord @ 0x1C0046064
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsCompareAttributes @ 0x1C0043BF8 (NtfsCompareAttributes.c)
 *     NtfsCompareResidentAttributes @ 0x1C0043CC8 (NtfsCompareResidentAttributes.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C00467B4 (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsRepairDeleteAttribute @ 0x1C01D90D0 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01DCA78 (NtfsRepairSwapAttributes.c)
 */

char __fastcall NtfsSortFileRecord(__int64 a1, int a2, unsigned __int16 *a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rax
  unsigned __int16 *v9; // rsi
  unsigned __int16 *PoolWithTag; // r14
  _DWORD *v11; // rdi
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // r8d
  __int64 v20; // r9
  int v21; // r8d
  int Src; // [rsp+20h] [rbp-78h]
  int Srca; // [rsp+20h] [rbp-78h]
  char v25; // [rsp+A0h] [rbp+8h]
  __int64 v27; // [rsp+B0h] [rbp+18h]

  v8 = *(_QWORD *)(a1 + 64);
  v27 = v8;
  v9 = a3;
  PoolWithTag = 0LL;
  v25 = 0;
LABEL_2:
  v11 = (_DWORD *)((char *)v9 + v9[10]);
  if ( *v11 != -1 )
  {
    v12 = (__int64)v11 + (unsigned int)v11[1];
    while ( 1 )
    {
      if ( *(_DWORD *)v12 == -1 )
        goto LABEL_25;
      v13 = NtfsCompareAttributes(v8, (__int64)v11, v12);
      if ( v13 > 0 )
        break;
      if ( !v13 )
      {
        if ( *(_BYTE *)(v12 + 8)
          || (*(_BYTE *)(v12 + 22) & 1) == 0
          || *((_BYTE *)v11 + 8)
          || (*((_BYTE *)v11 + 22) & 1) == 0
          || (v15 = NtfsCompareResidentAttributes((__int64)v11, v12)) == 0 )
        {
          if ( !PoolWithTag )
          {
            *(_QWORD *)(a6 + 80) |= 0x1000000000uLL;
            NtfsUpdateGlobalRepairFlags(v11, a6, v14, 0LL);
            NtfsUpdateGlobalRepairFlags(v12, v16, v17, v18);
            NtfsRepairDeleteAttribute(a1, a2, v19, a4, Src, v12, a5, v20);
            NtfsRepairDeleteAttribute(a1, a2, v21, a4, Srca, (__int64)v11, a5, a6);
LABEL_10:
            v25 = 1;
LABEL_8:
            v8 = v27;
            goto LABEL_2;
          }
LABEL_7:
          v9 = a3;
          goto LABEL_8;
        }
        if ( v15 > 0 )
        {
          if ( v25 || PoolWithTag )
          {
            *(_QWORD *)(a6 + 80) |= 0x800000000uLL;
            NtfsRepairSwapAttributes(a1, a2, (int)v9, a4, v11, PoolWithTag == v9, a6);
          }
          else
          {
            PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                                (POOL_TYPE)528,
                                                *(unsigned int *)(*(_QWORD *)(a1 + 64) + 352LL),
                                                0x4846744Eu);
            memmove(PoolWithTag, a3, *(unsigned int *)(*(_QWORD *)(a1 + 64) + 352LL));
            v9 = PoolWithTag;
          }
          goto LABEL_8;
        }
      }
      v11 = (_DWORD *)v12;
      v12 += *(unsigned int *)(v12 + 4);
      v8 = v27;
    }
    if ( !PoolWithTag )
    {
      *(_QWORD *)(a6 + 80) |= 0x800000000uLL;
      NtfsRepairSwapAttributes(a1, a2, (int)v9, a4, v11, 0, a6);
      goto LABEL_10;
    }
    goto LABEL_7;
  }
LABEL_25:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return 1;
}
