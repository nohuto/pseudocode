/*
 * XREFs of Ipv4pUpdateDefaultGateway @ 0x1C008DF1C
 * Callers:
 *     Ipv4pInitializeSubInterface @ 0x1C008DDE0 (Ipv4pInitializeSubInterface.c)
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_D_IPV4_D @ 0x1C015A288 (WPP_SF_D_IPV4_D.c)
 */

void __fastcall Ipv4pUpdateDefaultGateway(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r8
  __int64 v5; // r15
  int v6; // eax
  int v7; // ebx
  unsigned int j; // esi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // r8
  int AllParameters; // eax
  PVOID v14; // rcx
  unsigned int i; // esi
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // [rsp+70h] [rbp-10h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  unsigned int v20; // [rsp+C0h] [rbp+40h]
  __int64 v21; // [rsp+D0h] [rbp+50h]
  __int64 v22; // [rsp+D0h] [rbp+50h]
  PVOID P; // [rsp+D8h] [rbp+58h] BYREF

  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  P = 0LL;
  if ( *(const NPI_MODULEID **)(v5 + 32) == &NPI_MS_IPV4_MODULEID )
  {
    v6 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMapping, 1LL, &P);
    v4 = P;
    v7 = v6;
  }
  else
  {
    v7 = -1073741823;
  }
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15LL,
        &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
        (unsigned int)v7);
LABEL_19:
      v4 = P;
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids);
    goto LABEL_19;
  }
  if ( v7 >= 0 && v4 )
  {
    v9 = *v4;
    v10 = 0;
    v22 = *v4;
    v19 = v4[2];
    if ( *((_DWORD *)v4 + 7) )
    {
      while ( 1 )
      {
        v11 = 28LL * v10;
        v12 = 48LL * v10;
        *(_QWORD *)(v12 + v9 + 24) = *(_QWORD *)(a1 + 16);
        *(_QWORD *)(v12 + v22 + 32) = *(_QWORD *)(a1 + 16);
        AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v5 + 32), 16LL);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              17LL,
              &WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
              (unsigned int)AllParameters);
          }
          *(_QWORD *)(v11 + v19) = -1LL;
          *(_QWORD *)(v11 + v19 + 8) = -1LL;
          *(_QWORD *)(v11 + v19 + 16) = -1LL;
          *(_DWORD *)(v11 + v19 + 24) = -1;
        }
        if ( ++v10 >= *((_DWORD *)P + 7) )
          break;
        v9 = v22;
      }
    }
    NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyDefaultGatewayMetricMapping, 1LL, &P);
    v14 = P;
    for ( i = 0; i < *((_DWORD *)P + 7); ++i )
    {
      v16 = 48LL * i;
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  (PRTL_AVL_TABLE *)a1,
                  a2,
                  v16 + v22 + 4,
                  *(_BYTE *)(v16 + v22 + 8),
                  v16 + v22 + 12,
                  *(_BYTE *)(v16 + v22 + 16),
                  0,
                  (_BYTE *)(v19 + 28LL * i),
                  (IN6_ADDR *)(v16 + v22 + 40)) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          18,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *(_DWORD *)(a1 + 8),
          v16 + v22 + 4);
      }
      v14 = P;
    }
    ExFreePoolWithTag(v14, 0);
  }
  else if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL) >= 0 )
  {
    for ( j = 0; j < v20; ++j )
    {
      v17 = 48LL * j;
      if ( !*(_BYTE *)(v17 + v21 + 8)
        && *(_QWORD *)(v17 + v21 + 24) == *(_QWORD *)(a1 + 16)
        && *(_QWORD *)(v17 + v21 + 32) == *(_QWORD *)(a2 + 16)
        && (int)IppUpdateUnicastRoute(
                  2,
                  (PRTL_AVL_TABLE *)a1,
                  a2,
                  v17 + v21 + 4,
                  0,
                  v17 + v21 + 12,
                  *(_BYTE *)(v17 + v21 + 16),
                  0,
                  (_BYTE *)(v18 + 28LL * j),
                  (IN6_ADDR *)(v17 + v21 + 40)) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          19,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *(_DWORD *)(a1 + 8),
          v17 + v21 + 4);
      }
    }
    NsiFreeTable(v21, v18);
  }
}
