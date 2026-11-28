/*
 * XREFs of IppRouteToDestination @ 0x1C0160EE0
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C016A58C (IppRouteToDestinationInternal.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0172078 (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppValidateRouteLookup @ 0x1C0020B64 (IppValidateRouteLookup.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char **a9)
{
  __int64 v9; // rbx
  unsigned int *v10; // rdi
  __int64 result; // rax
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v9 = a5;
  v10 = a4;
  result = IppValidateRouteLookup(a1, (__int64)a2, (int *)&v17, a4, a5);
  if ( (int)result >= 0 )
  {
    if ( v9 )
      v10 = *(unsigned int **)(v9 + 8);
    result = IppFindOrCreatePath(a1, a2, v17, v10, v9, v14, v15, v16, 0LL, a9);
    if ( (_DWORD)result == -1073741275 )
      return 3221226044LL;
  }
  return result;
}
