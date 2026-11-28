/*
 * XREFs of IppUpdateInterfaceMtuUnderLock @ 0x1C0168018
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C00099C0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0166850 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppUpdateInterfaceMtuUnderLock(__int64 a1)
{
  unsigned int v1; // edx
  __int64 *result; // rax

  v1 = 0;
  for ( result = *(__int64 **)(a1 + 360); result != (__int64 *)(a1 + 360); result = (__int64 *)*result )
  {
    if ( !v1 || *((_DWORD *)result + 5) < v1 )
      v1 = *((_DWORD *)result + 5);
  }
  *(_DWORD *)(a1 + 376) = v1;
  return result;
}
