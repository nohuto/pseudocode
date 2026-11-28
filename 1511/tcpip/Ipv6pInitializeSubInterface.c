/*
 * XREFs of Ipv6pInitializeSubInterface @ 0x1C00A9200
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV6_D @ 0x1C015A340 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C015B0B4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pInitializeSubInterface(__int64 a1)
{
  PRTL_AVL_TABLE *v1; // rsi
  _RTL_BALANCED_LINKS *RightChild; // r15
  unsigned int i; // edi
  unsigned int j; // ebx
  __int64 v7; // rbx
  int v8; // [rsp+28h] [rbp-49h]
  __int64 *v9; // [rsp+30h] [rbp-41h]
  int v10; // [rsp+38h] [rbp-39h]
  __int64 v11; // [rsp+40h] [rbp-31h]
  int v12; // [rsp+48h] [rbp-29h]
  __int64 v13; // [rsp+50h] [rbp-21h]
  int v14; // [rsp+58h] [rbp-19h]
  unsigned int *v15; // [rsp+60h] [rbp-11h]
  int v16; // [rsp+68h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp+7h]
  unsigned int v18; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+6Fh]
  __int64 v20; // [rsp+E8h] [rbp+77h]
  __int64 v21; // [rsp+F0h] [rbp+7Fh] BYREF

  v1 = *(PRTL_AVL_TABLE **)(a1 + 8);
  LOBYTE(v16) = 0;
  RightChild = (*v1)[1].BalancedRoot.RightChild;
  v15 = &v18;
  v14 = 0;
  v13 = 0LL;
  v12 = 0;
  v11 = 0LL;
  v10 = 32;
  v9 = &v21;
  v8 = 32;
  if ( (int)NsiAllocateAndGetTable(0LL, RightChild[1].Parent, 11LL) >= 0 )
  {
    for ( i = 0; i < v18; ++i )
    {
      v7 = 32LL * i;
      if ( *(PRTL_AVL_TABLE *)(v7 + v19) == v1[2]
        && *(_QWORD *)(v7 + v19 + 8) == *(_QWORD *)(a1 + 16)
        && (int)IppSetAllNeighborParametersHelper(
                  a1,
                  v7 + v19 + 16,
                  v7 + v21,
                  2LL,
                  v8,
                  v9,
                  v10,
                  v11,
                  v12,
                  v13,
                  v14,
                  v15,
                  v16) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22,
          (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
          *((_DWORD *)v1 + 2),
          v7 + v19 + 16);
      }
    }
    NsiFreeTable(v19, v21);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, RightChild[1].Parent, 16LL) >= 0 )
  {
    for ( j = 0; j < v18; ++j )
    {
      if ( *(PRTL_AVL_TABLE *)(v20 + 72LL * j + 40) == v1[2]
        && *(_QWORD *)(v20 + 72LL * j + 48) == *(_QWORD *)(a1 + 16)
        && (int)IppUpdateUnicastRoute(
                  2,
                  v1,
                  a1,
                  v20 + 4 + 72LL * j,
                  *(_BYTE *)(v20 + 72LL * j + 20),
                  v20 + 22 + 72LL * j,
                  *(_BYTE *)(v20 + 72LL * j + 38),
                  0,
                  (_BYTE *)(v17 + 28LL * j),
                  (IN6_ADDR *)(v20 + 56 + 72LL * j)) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23,
          (unsigned int)&WPP_53cd4f9f8c71b80e298264d5f5fb4932_Traceguids,
          *((_DWORD *)v1 + 2),
          v20 + 4 + 72LL * j);
      }
    }
    NsiFreeTable(v20, v17);
  }
  return 0LL;
}
