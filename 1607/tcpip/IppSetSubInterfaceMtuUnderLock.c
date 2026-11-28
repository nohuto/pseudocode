/*
 * XREFs of IppSetSubInterfaceMtuUnderLock @ 0x1C009F8C8
 * Callers:
 *     IppCreateSubInterface @ 0x1C009F5DC (IppCreateSubInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C00AC190 (IpFlcUpdateSubInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSetSubInterfaceMtuUnderLock(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 80) )
    a2 = *(_DWORD *)(a1 + 80);
  result = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 380LL);
  if ( (_DWORD)result && a2 > (unsigned int)result )
    a2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 380LL);
  *(_DWORD *)(a1 + 84) = a2;
  return result;
}
