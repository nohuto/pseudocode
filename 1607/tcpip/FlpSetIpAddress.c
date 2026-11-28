/*
 * XREFs of FlpSetIpAddress @ 0x1C018C8F4
 * Callers:
 *     FlSetInterface @ 0x1C00AA1A0 (FlSetInterface.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00B20E8 (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C018BCB4 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C018C444 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C018C638 (FlpSetArpNDOffload.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int16 v6; // r14
  __int64 v7; // r8
  int active; // r15d
  __int64 v9; // rcx
  char v10; // al
  int v11; // r9d
  int v12; // edx
  int v13; // eax
  int v14; // r8d
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  bool v18; // zf
  int v19; // eax
  int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v24 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v1 + 40);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL);
  if ( (*(_DWORD *)(v5 + 1016) & 0x400) == 0 || *(_DWORD *)(v5 + 216) )
    return 3221225473LL;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 0LL, &v24);
  if ( active < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_c3881d82686b3bc34383d218964884bd_Traceguids,
      *(_DWORD *)(v5 + 936),
      active);
  }
  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    if ( *(_DWORD *)(a1 + 28) != 4 )
      goto LABEL_42;
    v7 = *(unsigned int *)(v4 + 52);
    if ( !(_DWORD)v7 )
      goto LABEL_42;
    v9 = v5;
    v10 = *(_DWORD *)(v5 + 148) & 0xC;
    if ( (*(_BYTE *)(v4 + 48) & 2) != 0 )
    {
      if ( v10 != 4 )
      {
        v13 = FlpSetAddressWolPattern(v5, v6, -50265845, v4);
LABEL_40:
        v2 = v13;
        goto LABEL_42;
      }
      v11 = 0;
      v12 = -50265845;
LABEL_17:
      v13 = FlpTryToEnqueuePmRemoveOid(v5, v12, v7, v11);
      goto LABEL_40;
    }
    if ( v10 == 4 )
    {
      v11 = 1;
      v12 = -50265841;
      goto LABEL_17;
    }
    v14 = -50265841;
LABEL_39:
    v13 = FlpSetArpNDOffload(v9, v6, v14, (__int128 *)v4);
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(v5 + 712) & 1) == 0
    && ((v15 = *(_DWORD *)(v5 + 732), v6 != 2) ? (v16 = (v15 & 2) == 0) : (v16 = (v15 & 1) == 0), v16)
    || (*(_BYTE *)(v4 + 48) & 1) == 0
    && ((v17 = *(_DWORD *)(v5 + 732), v6 != 2) ? (v18 = (v17 & 2) == 0) : (v18 = (v17 & 1) == 0), v18) )
  {
    v2 = -1073741637;
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(v5 + 148) & 0xC) == 0 )
  {
    FlpFlushQueuedPmRemoveOids(v5);
    if ( (*(_BYTE *)(v4 + 48) & 1) != 0 )
    {
      v19 = *(_DWORD *)(v5 + 732);
      if ( v6 == 2 ? (v19 & 1) == 0 : (v19 & 2) == 0 )
      {
        v2 = FlpSetAddressWolPattern(v5, v6, -50265846, v4);
        if ( v2 >= 0 )
          *(_BYTE *)(v4 + 48) |= 2u;
        goto LABEL_42;
      }
    }
    v14 = -50265843;
    v9 = v5;
    goto LABEL_39;
  }
  v2 = -1073676271;
LABEL_42:
  if ( active >= 0 )
  {
    LOBYTE(v7) = 1;
    v21 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, v7, &v24);
    if ( v21 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v23) = v21;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_c3881d82686b3bc34383d218964884bd_Traceguids,
        *(_DWORD *)(v5 + 936),
        v23);
    }
  }
  return (unsigned int)v2;
}
