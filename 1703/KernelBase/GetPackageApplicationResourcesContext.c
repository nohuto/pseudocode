/*
 * XREFs of GetPackageApplicationResourcesContext @ 0x1800CC590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageApplicationResourcesContext(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax

  if ( !a1 || !a4 )
    return 87LL;
  if ( a2 < *(_DWORD *)(a1 + 80) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL * a2);
    if ( v4 )
      *a4 = v4;
  }
  else
  {
    v4 = 0LL;
  }
  return v4 == 0 ? 0x490 : 0;
}
