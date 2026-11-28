/*
 * XREFs of IppUpdateUnicastRouteUnderLock @ 0x1C006BA84
 * Callers:
 *     IppUpdateUnicastRoute @ 0x1C0006300 (IppUpdateUnicastRoute.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0064478 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00667B4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0068A00 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 */

__int64 __fastcall IppUpdateUnicastRouteUnderLock(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  int v9; // edi
  __int64 v10; // r15
  int v11; // esi
  int v12; // ebx
  int v16; // [rsp+88h] [rbp+10h]

  v9 = a4;
  v10 = *a2;
  v11 = a1;
  v12 = IppValidateSetAllRouteParameters(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( v12 >= 0 )
    IppCommitSetAllRouteParameters(v11, v10, v16, v9, a5, a9);
  return (unsigned int)v12;
}
