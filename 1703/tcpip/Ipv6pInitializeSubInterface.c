/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x1C0090AF0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C008CDC4 (IppUpdateUnicastRoute.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_D @ 0x1C016ABC4 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C016FFF4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r15
  unsigned int i; // edi
  unsigned int j; // ebx
  __int64 v7; // rbx
  char v8; // [rsp+68h] [rbp-9h]
  int v9; // [rsp+68h] [rbp-9h]
  _QWORD v10[10]; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v11; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v12; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v14; // [rsp+F0h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v8 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 11LL, &v12, 32, &v14, 32, 0LL, 0, 0LL, 0, &v11, v8) >= 0 )
  {
    for ( i = 0; i < v11; ++i )
    {
      v7 = 32LL * i;
      if ( *(_QWORD *)(v7 + v12) == *(_QWORD *)(v1 + 16)
        && *(_QWORD *)(v7 + v12 + 8) == *(_QWORD *)(a1 + 16)
        && (int)IppSetAllNeighborParametersHelper(a1, v7 + v12 + 16, v7 + v14, 2LL) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22,
          (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
          *(_DWORD *)(v1 + 8),
          v7 + v12 + 16);
      }
    }
    NsiFreeTable(v12, v14, 0LL, 0LL);
  }
  LOBYTE(v9) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v13, 72, v10, 32, 0LL, 0, 0LL, 0, &v11, v9) >= 0 )
  {
    for ( j = 0; j < v11; ++j )
    {
      if ( *(_QWORD *)(v13 + 72LL * j + 40) == *(_QWORD *)(v1 + 16)
        && *(_QWORD *)(v13 + 72LL * j + 48) == *(_QWORD *)(a1 + 16)
        && (int)IppUpdateUnicastRoute(
                  2,
                  v1,
                  a1,
                  v13 + 4 + 72LL * j,
                  *(_BYTE *)(v13 + 72LL * j + 20),
                  v13 + 22 + 72LL * j,
                  *(_BYTE *)(v13 + 72LL * j + 38),
                  0,
                  (_BYTE *)(v10[0] + 32LL * j),
                  (const IN6_ADDR *)(v13 + 56 + 72LL * j)) < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23,
          (unsigned int)&WPP_0869cd2da91233ffd2dce7bfb3dd5b5d_Traceguids,
          *(_DWORD *)(v1 + 8),
          v13 + 4 + 72LL * j);
      }
    }
    NsiFreeTable(v13, v10[0], 0LL, 0LL);
  }
  return 0LL;
}
