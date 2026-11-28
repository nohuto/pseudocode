/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C014438C
 * Callers:
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     TxfReadTopsMetadataStream @ 0x1C0144558 (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, int *a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // edx
  __int64 v19; // rax
  int v20; // eax
  int v21; // ecx
  int v22; // ecx
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // [rsp+80h] [rbp+27h]
  int v28; // [rsp+84h] [rbp+2Bh]
  int v29; // [rsp+88h] [rbp+2Fh]
  char v30; // [rsp+8Ch] [rbp+33h]
  __int16 v31; // [rsp+C8h] [rbp+6Fh]
  unsigned __int16 v32; // [rsp+D8h] [rbp+7Fh]

  LOBYTE(v32) = a4;
  v4 = 0;
  if ( !a2 )
    goto LABEL_20;
  v8 = *(_QWORD *)(a2 + 288);
  if ( !v8 )
    goto LABEL_20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
  TxfReadTopsMetadataStream(a1, *(_QWORD *)(a2 + 288), v9, v10);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), v11);
  v12 = *a3;
  if ( (*a3 & 0x41) == 0 && v27 != -1 )
  {
    if ( v27 )
    {
      a3[5] = v27;
      v24 = v12 & 0xFFFFFFBE | 1;
    }
    else
    {
      a3[5] = 0;
      v24 = v12 & 0xFFFFFFBE | 0x40;
    }
    *a3 = v24;
  }
  v13 = *a3;
  if ( (*a3 & 0x82) == 0 && v28 != -1 )
  {
    if ( v28 )
    {
      a3[4] = v28;
      v25 = v13 & 0xFFFFFF7D | 2;
    }
    else
    {
      a3[4] = 0;
      v25 = v13 & 0xFFFFFF7D | 0x80;
    }
    *a3 = v25;
  }
  v14 = *a3;
  if ( (*a3 & 0x18) == 0 )
  {
    v15 = v29;
    if ( v29 != -1 )
    {
      if ( v29 >= 0 )
      {
        v26 = v14 & 0xFFFFFFE7 | 8;
      }
      else
      {
        v15 = v29 & 0x7FFFFFFF;
        v26 = v14 & 0xFFFFFFE7 | 0x10;
      }
      a3[6] = v15;
      *a3 = v26;
    }
  }
  v16 = *a3;
  if ( (*a3 & 0x20) == 0 && v32 != 0xFFFF )
  {
    if ( v32 )
    {
      *a3 = v16 | 0x20;
      a3[7] = v32;
    }
    else
    {
      a3[7] = 0;
      *a3 = v16 & 0xFFFFFFDF;
    }
  }
  v17 = *a3;
  if ( (*a3 & 0x400) == 0 && v31 != -1 )
  {
    *((_WORD *)a3 + 19) = v31;
    *a3 = v17 | 0x400;
  }
  v18 = *a3;
  if ( (*a3 & 0x3000) != 0 )
    goto LABEL_20;
  if ( (v30 & 0xC) != 0xC )
  {
    v19 = *(_QWORD *)(a2 + 16);
    if ( a2 == *(_QWORD *)(v19 + 6368) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 240) + 16LL) + 48LL) & 0x100) != 0 )
    {
      *a3 = v18 | 0x2000;
    }
    else
    {
      if ( (v30 & 4) != 0 )
        *a3 = v18 | 0x1000;
      if ( (v30 & 8) != 0 )
        *a3 |= 0x2000u;
    }
LABEL_20:
    v20 = *a3;
    if ( (*a3 & 0x400) == 0 )
    {
      *((_WORD *)a3 + 19) = 1;
      *a3 = v20 | 0x400;
    }
    v21 = *a3;
    if ( (*a3 & 0x3000) == 0 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) )
        v22 = v21 | 0x2000;
      else
        v22 = v21 | 0x1000;
      *a3 = v22;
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
      (__int64)&WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids,
      "TxfMergeTopsDefaultSettingsWithSpecifiedSettings",
      a2,
      a2 + 672);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 2648388LL);
  return (unsigned int)-1072103418;
}
