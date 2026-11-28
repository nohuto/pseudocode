/*
 * XREFs of WfpAlepSetBindIfListOnEndpoint @ 0x1C01448A8
 * Callers:
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C014F0C0 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     InetInspectSetBindEndpointInterface @ 0x1C0116FE8 (InetInspectSetBindEndpointInterface.c)
 */

__int64 __fastcall WfpAlepSetBindIfListOnEndpoint(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  __int64 result; // rax

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 80LL);
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v5 = 5;
  }
  else
  {
    v5 = 4;
    if ( *(_DWORD *)(a1 + 24) == 6 )
      v5 = 1;
  }
  result = InetInspectSetBindEndpointInterface(v5, *(_QWORD *)(v4 + 24), *(_WORD *)(a1 + 40), a3);
  if ( (_DWORD)result == 259 )
    return 0LL;
  return result;
}
