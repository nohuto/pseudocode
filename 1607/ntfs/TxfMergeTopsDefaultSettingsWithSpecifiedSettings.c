/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C012C4A8
 * Callers:
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     TxfReadTopsMetadataStream @ 0x1C012C66C (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, int *a3, char a4)
{
  unsigned int v4; // edi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  unsigned __int16 v14; // cx
  int v15; // eax
  int v16; // edx
  char v17; // r8
  __int64 v18; // rax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-39h]
  int v27; // [rsp+28h] [rbp-31h]
  int v28; // [rsp+30h] [rbp-29h]
  int v29; // [rsp+38h] [rbp-21h]
  int v30; // [rsp+80h] [rbp+27h] BYREF
  int v31; // [rsp+84h] [rbp+2Bh] BYREF
  int v32; // [rsp+88h] [rbp+2Fh] BYREF
  char v33; // [rsp+8Ch] [rbp+33h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+D8h] [rbp+7Fh] BYREF

  LOBYTE(v35) = a4;
  v4 = 0;
  if ( !a2 )
    goto LABEL_20;
  v8 = *(_QWORD *)(a2 + 288);
  if ( !v8 )
    goto LABEL_20;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 0);
  TxfReadTopsMetadataStream(
    a1,
    v26,
    v27,
    v28,
    v29,
    0LL,
    0LL,
    (__int64)&v30,
    (__int64)&v31,
    (__int64)&v32,
    (__int64)&v35,
    (__int64)&v34,
    (__int64)&v33);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL));
  v9 = *a3;
  if ( (*a3 & 0x41) == 0 && v30 != -1 )
  {
    if ( v30 )
    {
      a3[5] = v30;
      v23 = v9 & 0xFFFFFFBE | 1;
    }
    else
    {
      a3[5] = 0;
      v23 = v9 & 0xFFFFFFBE | 0x40;
    }
    *a3 = v23;
  }
  v10 = *a3;
  if ( (*a3 & 0x82) == 0 && v31 != -1 )
  {
    if ( v31 )
    {
      a3[4] = v31;
      v24 = v10 & 0xFFFFFF7D | 2;
    }
    else
    {
      a3[4] = 0;
      v24 = v10 & 0xFFFFFF7D | 0x80;
    }
    *a3 = v24;
  }
  v11 = *a3;
  if ( (*a3 & 0x18) == 0 )
  {
    v12 = v32;
    if ( v32 != -1 )
    {
      if ( v32 >= 0 )
      {
        v25 = v11 & 0xFFFFFFE7 | 8;
      }
      else
      {
        v12 = v32 & 0x7FFFFFFF;
        v25 = v11 & 0xFFFFFFE7 | 0x10;
      }
      a3[6] = v12;
      *a3 = v25;
    }
  }
  v13 = *a3;
  if ( (*a3 & 0x20) == 0 )
  {
    v14 = v35;
    if ( (_WORD)v35 != 0xFFFF )
    {
      if ( (_WORD)v35 )
      {
        *a3 = v13 | 0x20;
        a3[7] = v14;
      }
      else
      {
        a3[7] = 0;
        *a3 = v13 & 0xFFFFFFDF;
      }
    }
  }
  v15 = *a3;
  if ( (*a3 & 0x400) == 0 && (_WORD)v34 != 0xFFFF )
  {
    *((_WORD *)a3 + 19) = v34;
    *a3 = v15 | 0x400;
  }
  v16 = *a3;
  if ( (*a3 & 0x3000) != 0 )
    goto LABEL_20;
  v17 = v33;
  if ( (v33 & 0xC) != 0xC )
  {
    v18 = *(_QWORD *)(a2 + 16);
    if ( a2 == *(_QWORD *)(v18 + 6320) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 240) + 16LL) + 48LL) & 0x100) != 0 )
    {
      *a3 = v16 | 0x2000;
    }
    else
    {
      if ( (v33 & 4) != 0 )
        *a3 = v16 | 0x1000;
      if ( (v17 & 8) != 0 )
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
      if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL) )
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
      (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
      "TxfMergeTopsDefaultSettingsWithSpecifiedSettings",
      a2,
      a2 + 672);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 2648479LL);
  return (unsigned int)-1072103418;
}
