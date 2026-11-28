/*
 * XREFs of IppRouteToDestination @ 0x1C0068DF8
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C015E000 (IppRouteToDestinationInternal.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016577C (IppDetermineLinkLocalScopeId.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppValidateRouteLookup @ 0x1C0068E8C (IppValidateRouteLookup.c)
 */

__int64 __fastcall IppRouteToDestination(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        size_t a4,
        size_t a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  size_t v9; // rbx
  size_t v10; // rdi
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
