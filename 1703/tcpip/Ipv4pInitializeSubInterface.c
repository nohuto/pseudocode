/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1C00909B0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C008CDC4 (IppUpdateUnicastRoute.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C00915F0 (Ipv4pUpdateDefaultGateway.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV4_D @ 0x1C016AB64 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01840DC (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r15
  unsigned int i; // ebx
  unsigned int j; // edi
  __int64 v7; // rbx
  unsigned __int8 v8; // r10
  char v9; // [rsp+68h] [rbp-9h]
  int v10; // [rsp+68h] [rbp-9h]
  _QWORD v11[10]; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v14; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v15; // [rsp+F0h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v13, 24, &v15, 32, 0LL, 0, 0LL, 0, &v12, v9) >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      if ( *(_QWORD *)(v13 + 24LL * i) == *(_QWORD *)(v1 + 16)
        && *(_QWORD *)(v13 + 24LL * i + 8) == *(_QWORD *)(a1 + 16)
        && (int)IppSetAllNeighborParametersHelper(a1, v13 + 24LL * i + 16, v15 + 32LL * i, 2LL) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          31,
          v13 + 16 + 24 * i,
          *(_DWORD *)(v1 + 8),
          v13 + 16 + 24LL * i);
      }
    }
    NsiFreeTable(v13, v15, 0LL, 0LL);
  }
  LOBYTE(v10) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v14, 48, v11, 32, 0LL, 0, 0LL, 0, &v12, v10) >= 0 )
  {
    for ( j = 0; j < v12; ++j )
    {
      v7 = 48LL * j;
      v8 = *(_BYTE *)(v7 + v14 + 8);
      if ( v8
        && *(_QWORD *)(v7 + v14 + 24) == *(_QWORD *)(v1 + 16)
        && *(_QWORD *)(v7 + v14 + 32) == *(_QWORD *)(a1 + 16)
        && (int)IppUpdateUnicastRoute(
                  2,
                  v1,
                  a1,
                  v7 + v14 + 4,
                  v8,
                  v7 + v14 + 12,
                  *(_BYTE *)(v7 + v14 + 16),
                  0,
                  (_BYTE *)(v11[0] + 32LL * j),
                  (const IN6_ADDR *)(v7 + v14 + 40)) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          32,
          (unsigned int)&WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
          *(_DWORD *)(v1 + 8),
          v7 + v14 + 4);
      }
    }
    NsiFreeTable(v14, v11[0], 0LL, 0LL);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
