/*
 * XREFs of IppUpdateUnicastRouteUnderLock @ 0x1C0088EF4
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C008B178 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008F2A8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0025BF8 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 */

__int64 __fastcall IppUpdateUnicastRouteUnderLock(
        int a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        IN6_ADDR *a10,
        __int64 a11)
{
  _BYTE *v11; // rbp
  unsigned __int8 v12; // r14
  PRTL_AVL_TABLE v14; // r15
  int v16; // ebx
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF

  v11 = a9;
  v12 = a5;
  v14 = *a2;
  v16 = IppValidateSetAllRouteParameters(a1, a2, a3, a4, a5, a6, a7, a8, (__int64)a9, a10, a11, &v18);
  if ( v16 >= 0 )
    IppCommitSetAllRouteParameters(a1, (__int64)v14, v18, a4, v12, v11);
  return (unsigned int)v16;
}
