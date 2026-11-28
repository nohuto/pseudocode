/*
 * XREFs of FlpEdgeTraversalCalloutClassify @ 0x1C009BD30
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C002DC34 (Ipv6UnicastAddressScope.c)
 *     FlpEtFindFilterRecordUnderLock @ 0x1C009BE14 (FlpEtFindFilterRecordUnderLock.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1C0176F20 (IN6_IS_ADDR_TEREDO.c)
 *     FlpEdgeTraversalListenerTelemetry @ 0x1C01A7460 (FlpEdgeTraversalListenerTelemetry.c)
 *     FlpEtAddEndpoint @ 0x1C01A78AC (FlpEtAddEndpoint.c)
 *     McTemplateK0xqbqqqp @ 0x1C01A7C48 (McTemplateK0xqbqqqp.c)
 */

void __fastcall FlpEdgeTraversalCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        _DWORD *a7)
{
  char v9; // si
  KIRQL v10; // r12
  __int64 v11; // rcx
  __int64 FilterRecordUnderLock; // r11
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // r10d
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ebp
  int v20; // r9d
  __int64 v21; // r10
  int v22; // r8d
  int v23; // r8d
  bool v24; // zf
  int v25; // r8d
  __int64 v26; // [rsp+50h] [rbp-38h] BYREF

  v26 = 0LL;
  v9 = 2;
  v10 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v11, *a5);
  if ( !FilterRecordUnderLock || *a7 == 4097 )
    goto LABEL_10;
  *a7 = 4098;
  v13 = *a1;
  if ( v13 == 36 || v13 == 38 )
  {
    v14 = 192LL;
  }
  else
  {
    v14 = 160LL;
    if ( v13 != 40 && v13 != 42 )
      v14 = 0LL;
  }
  v15 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(v15 + v14) == 3 && (*(_DWORD *)(v15 + v14 + 8) & 4) != 0 )
    goto LABEL_10;
  if ( (((_WORD)v13 - 38) & 0xFFFB) != 0 )
    goto LABEL_10;
  v16 = *(_DWORD *)(v15 + 32);
  if ( v16 != 11 || (v17 = Ipv6UnicastAddressScope(*(IN6_ADDR **)(v15 + 40)), v9 = v17, v17 != 14) )
  {
    if ( v16 )
      goto LABEL_10;
  }
  v19 = FlpEtAddEndpoint(a2, FilterRecordUnderLock, &v26);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x100) != 0 )
  {
    v20 = *(_DWORD *)(v15 + 32);
    if ( v20 )
    {
      if ( v20 == 11 )
      {
        v21 = *(_QWORD *)(v15 + 40);
        goto LABEL_21;
      }
    }
    else
    {
      v9 = 0;
    }
    v21 = 0LL;
LABEL_21:
    v22 = 8;
    if ( v20 != 11 )
      v22 = 0;
    McTemplateK0xqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_TEREDO_OPEN,
      v22,
      *(_QWORD *)(a2 + 64),
      v22,
      v21,
      *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL),
      v9,
      *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL),
      v26);
  }
  if ( v19 >= 0 )
  {
    v23 = *(_DWORD *)(v15 + 32);
    v24 = v23 == 0;
    if ( v23 )
    {
      if ( !(unsigned __int8)IN6_IS_ADDR_TEREDO(*(_QWORD *)(v15 + 40)) )
        goto LABEL_10;
      v24 = v25 == 0;
    }
    LOBYTE(v18) = v24;
    FlpEdgeTraversalListenerTelemetry(*(unsigned int *)(a2 + 64), v18);
    goto LABEL_10;
  }
  *a7 = 4097;
LABEL_10:
  KeReleaseSpinLock(TeredoFilterSet, v10);
}
