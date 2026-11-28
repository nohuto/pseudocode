/*
 * XREFs of IppRouteToDestination @ 0x1C016BBE0
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0181F20 (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppValidateRouteLookup @ 0x1C016C534 (IppValidateRouteLookup.c)
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 *a9)
{
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 result; // rax
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v9 = a5;
  v10 = a4;
  result = IppValidateRouteLookup(a1, (_DWORD)a2, (unsigned int)&v17, a4, a5);
  if ( (int)result >= 0 )
  {
    if ( v9 )
      v10 = *(_QWORD *)(v9 + 8);
    result = IppFindOrCreatePath(a1, a2, v17, v10, v9, v14, v15, v16, 0LL, a9);
    if ( (_DWORD)result == -1073741275 )
      return 3221226044LL;
  }
  return result;
}
