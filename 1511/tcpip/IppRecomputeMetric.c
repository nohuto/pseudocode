/*
 * XREFs of IppRecomputeMetric @ 0x1C0089DE4
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateSubInterface @ 0x1C0089720 (IpFlcUpdateSubInterface.c)
 *     IppCreateSubInterface @ 0x1C008A058 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C00A1554 (IppDeleteSubInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edi
  unsigned int v3; // r8d
  bool v5; // bl
  int v6; // esi
  _QWORD *v7; // r9
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned int v10; // r11d

  result = *(_QWORD *)(a1 + 40);
  v2 = 0;
  v3 = 0;
  v5 = 1;
  if ( *(_DWORD *)(result + 36) != 1 )
  {
    result = *(unsigned int *)(result + 32);
    if ( (_DWORD)result != 1 )
    {
      result = (unsigned int)(result - 8);
      if ( (unsigned int)result > 1 )
        v5 = 0;
    }
  }
  v6 = *(_DWORD *)(a1 + 400);
  v7 = (_QWORD *)(a1 + 352);
  v8 = *(_QWORD **)(a1 + 352);
  if ( v8 == (_QWORD *)(a1 + 352) )
    goto LABEL_17;
  do
  {
    result = *(v8 - 3);
    v9 = *(_QWORD *)(result + 16);
    if ( v5 )
      v9 >>= 1;
    v10 = 0;
    if ( v9 < 0x77359400 )
    {
      do
        result = 2LL * ++v10;
      while ( v9 < *((_QWORD *)&IpSpeedMetric + 2 * v10 + 1) );
    }
    v8 = (_QWORD *)*v8;
    ++v3;
    v2 += *((_DWORD *)&IpSpeedMetric + 4 * v10);
  }
  while ( v8 != v7 );
  if ( !v3 )
  {
LABEL_17:
    *(_DWORD *)(a1 + 400) = 1;
  }
  else
  {
    result = v2 / v3;
    *(_DWORD *)(a1 + 400) = result;
  }
  if ( v6 != *(_DWORD *)(a1 + 400) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 4LL));
    return IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
  }
  return result;
}
