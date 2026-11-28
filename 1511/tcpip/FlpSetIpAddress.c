/*
 * XREFs of FlpSetIpAddress @ 0x1C0081AFC
 * Callers:
 *     FlSetInterface @ 0x1C009A200 (FlSetInterface.c)
 * Callees:
 *     FlpSetArpNDOffload @ 0x1C0081D60 (FlpSetArpNDOffload.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009C9D8 (FlpFlushQueuedPmRemoveOids.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C017D1C4 (FlpTryToEnqueuePmRemoveOid.c)
 *     FlpSetAddressWolPattern @ 0x1C017D954 (FlpSetAddressWolPattern.c)
 */

__int64 __fastcall FlpSetIpAddress(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edi
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned __int16 v6; // r14
  __int64 v7; // r8
  int active; // r15d
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  bool v16; // zf
  int v17; // eax
  bool v18; // zf
  int v19; // eax
  int v21; // eax
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v23 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v1 + 40);
  v6 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL);
  if ( (*(_DWORD *)(v5 + 1016) & 0x400) == 0 || *(_DWORD *)(v5 + 216) )
    return 3221225473LL;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, 0LL, &v23);
  if ( active < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      14LL,
      &WPP_98af5f3de7a03674eeddd005d9ea8600_Traceguids,
      *(unsigned int *)(v5 + 936),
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
        v13 = FlpSetAddressWolPattern(v5, v6, 4244701451LL, v4);
LABEL_40:
        v2 = v13;
        goto LABEL_42;
      }
      v11 = 0LL;
      v12 = 4244701451LL;
LABEL_17:
      v13 = FlpTryToEnqueuePmRemoveOid(v5, v12, v7, v11);
      goto LABEL_40;
    }
    if ( v10 == 4 )
    {
      v11 = 1LL;
      v12 = 4244701455LL;
      goto LABEL_17;
    }
    v14 = 4244701455LL;
LABEL_39:
    v13 = FlpSetArpNDOffload(v9, v6, v14, v4);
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
        v2 = FlpSetAddressWolPattern(v5, v6, 4244701450LL, v4);
        if ( v2 >= 0 )
          *(_BYTE *)(v4 + 48) |= 2u;
        goto LABEL_42;
      }
    }
    v14 = 4244701453LL;
    v9 = v5;
    goto LABEL_39;
  }
  v2 = -1073676271;
LABEL_42:
  if ( active >= 0 )
  {
    LOBYTE(v7) = 1;
    v21 = NetioNcmActiveReferenceRequest(*(_QWORD *)(v5 + 928), 10LL, v7, &v23);
    if ( v21 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_98af5f3de7a03674eeddd005d9ea8600_Traceguids,
        *(unsigned int *)(v5 + 936),
        v21);
    }
  }
  return (unsigned int)v2;
}
