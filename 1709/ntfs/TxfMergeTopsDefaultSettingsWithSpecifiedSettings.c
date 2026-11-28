/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0124C10
 * Callers:
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     TxfReadTopsMetadataStream @ 0x1C0124DDC (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, int *a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // edx
  __int64 v18; // rax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // [rsp+80h] [rbp+27h]
  int v27; // [rsp+84h] [rbp+2Bh]
  int v28; // [rsp+88h] [rbp+2Fh]
  char v29; // [rsp+8Ch] [rbp+33h]
  __int16 v30; // [rsp+C8h] [rbp+6Fh]
  unsigned __int16 v31; // [rsp+D8h] [rbp+7Fh]

  LOBYTE(v31) = a4;
  v4 = 0;
  if ( !a2 )
    goto LABEL_20;
  v8 = *(_QWORD *)(a2 + 288);
  if ( !v8 )
    goto LABEL_20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
  TxfReadTopsMetadataStream(a1, *(_QWORD *)(a2 + 288), v9, v10);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL));
  v11 = *a3;
  if ( (*a3 & 0x41) == 0 && v26 != -1 )
  {
    if ( v26 )
    {
      a3[5] = v26;
      v23 = v11 & 0xFFFFFFBE | 1;
    }
    else
    {
      a3[5] = 0;
      v23 = v11 & 0xFFFFFFBE | 0x40;
    }
    *a3 = v23;
  }
  v12 = *a3;
  if ( (*a3 & 0x82) == 0 && v27 != -1 )
  {
    if ( v27 )
    {
      a3[4] = v27;
      v24 = v12 & 0xFFFFFF7D | 2;
    }
    else
    {
      a3[4] = 0;
      v24 = v12 & 0xFFFFFF7D | 0x80;
    }
    *a3 = v24;
  }
  v13 = *a3;
  if ( (*a3 & 0x18) == 0 )
  {
    v14 = v28;
    if ( v28 != -1 )
    {
      if ( v28 >= 0 )
      {
        v25 = v13 & 0xFFFFFFE7 | 8;
      }
      else
      {
        v14 = v28 & 0x7FFFFFFF;
        v25 = v13 & 0xFFFFFFE7 | 0x10;
      }
      a3[6] = v14;
      *a3 = v25;
    }
  }
  v15 = *a3;
  if ( (*a3 & 0x20) == 0 && v31 != 0xFFFF )
  {
    if ( v31 )
    {
      *a3 = v15 | 0x20;
      a3[7] = v31;
    }
    else
    {
      a3[7] = 0;
      *a3 = v15 & 0xFFFFFFDF;
    }
  }
  v16 = *a3;
  if ( (*a3 & 0x400) == 0 && v30 != -1 )
  {
    *((_WORD *)a3 + 19) = v30;
    *a3 = v16 | 0x400;
  }
  v17 = *a3;
  if ( (*a3 & 0x3000) != 0 )
    goto LABEL_20;
  if ( (v29 & 0xC) != 0xC )
  {
    v18 = *(_QWORD *)(a2 + 16);
    if ( a2 == *(_QWORD *)(v18 + 6304) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 240) + 16LL) + 48LL) & 0x100) != 0 )
    {
      *a3 = v17 | 0x2000;
    }
    else
    {
      if ( (v29 & 4) != 0 )
        *a3 = v17 | 0x1000;
      if ( (v29 & 8) != 0 )
        *a3 |= 0x2000u;
    }
LABEL_20:
    v19 = *a3;
    if ( (*a3 & 0x400) == 0 )
    {
      *((_WORD *)a3 + 19) = 1;
      *a3 = v19 | 0x400;
    }
    v20 = *a3;
    if ( (*a3 & 0x3000) == 0 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6304LL) )
        v21 = v20 | 0x2000;
      else
        v21 = v20 | 0x1000;
      *a3 = v21;
    }
    return v4;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
      "TxfMergeTopsDefaultSettingsWithSpecifiedSettings",
      a2,
      a2 + 672);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 2648402LL);
  return (unsigned int)-1072103418;
}
