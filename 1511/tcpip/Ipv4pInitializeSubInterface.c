/*
 * XREFs of Ipv4pInitializeSubInterface @ 0x1C008DDE0
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C008DF1C (Ipv4pUpdateDefaultGateway.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 *     WPP_SF_D_IPV4_D @ 0x1C015A288 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C015B068 (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pInitializeSubInterface(__int64 a1)
{
  PRTL_AVL_TABLE *v1; // rsi
  _RTL_BALANCED_LINKS *RightChild; // r15
  unsigned int i; // ebx
  unsigned int j; // edi
  __int64 v7; // rbx
  unsigned __int8 v8; // r10
  int v9; // [rsp+28h] [rbp-49h]
  __int64 *v10; // [rsp+30h] [rbp-41h]
  int v11; // [rsp+38h] [rbp-39h]
  __int64 v12; // [rsp+40h] [rbp-31h]
  int v13; // [rsp+48h] [rbp-29h]
  __int64 v14; // [rsp+50h] [rbp-21h]
  int v15; // [rsp+58h] [rbp-19h]
  unsigned int *v16; // [rsp+60h] [rbp-11h]
  int v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp+7h]
  unsigned int v19; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+6Fh]
  __int64 v21; // [rsp+E8h] [rbp+77h]
  __int64 v22; // [rsp+F0h] [rbp+7Fh] BYREF

  v1 = *(PRTL_AVL_TABLE **)(a1 + 8);
  LOBYTE(v17) = 0;
  RightChild = (*v1)[1].BalancedRoot.RightChild;
  v16 = &v19;
  v15 = 0;
  v14 = 0LL;
  v13 = 0;
  v12 = 0LL;
  v11 = 32;
  v10 = &v22;
  v9 = 24;
  if ( (int)NsiAllocateAndGetTable(0LL, RightChild[1].Parent, 11LL) >= 0 )
  {
    for ( i = 0; i < v19; ++i )
    {
      if ( *(PRTL_AVL_TABLE *)(v20 + 24LL * i) == v1[2]
        && *(_QWORD *)(v20 + 24LL * i + 8) == *(_QWORD *)(a1 + 16)
        && (int)IppSetAllNeighborParametersHelper(
                  a1,
                  v20 + 24LL * i + 16,
                  v22 + 32LL * i,
                  2LL,
                  v9,
                  v10,
                  v11,
                  v12,
                  v13,
                  v14,
                  v15,
                  v16,
                  v17) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          31,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *((_DWORD *)v1 + 2),
          v20 + 16 + 24LL * i);
      }
    }
    NsiFreeTable(v20, v22);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, RightChild[1].Parent, 16LL) >= 0 )
  {
    for ( j = 0; j < v19; ++j )
    {
      v7 = 48LL * j;
      v8 = *(_BYTE *)(v7 + v21 + 8);
      if ( v8
        && *(PRTL_AVL_TABLE *)(v7 + v21 + 24) == v1[2]
        && *(_QWORD *)(v7 + v21 + 32) == *(_QWORD *)(a1 + 16)
        && (int)IppUpdateUnicastRoute(
                  2,
                  v1,
                  a1,
                  v7 + v21 + 4,
                  v8,
                  v7 + v21 + 12,
                  *(_BYTE *)(v7 + v21 + 16),
                  0,
                  (_BYTE *)(v18 + 28LL * j),
                  (IN6_ADDR *)(v7 + v21 + 40)) < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          32,
          (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
          *((_DWORD *)v1 + 2),
          v7 + v21 + 4);
      }
    }
    NsiFreeTable(v21, v18);
  }
  Ipv4pUpdateDefaultGateway(v1, a1);
  return 0LL;
}
