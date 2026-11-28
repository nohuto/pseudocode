/*
 * XREFs of IppRecomputeMetric @ 0x1C00AA074
 * Callers:
 *     IppCreateSubInterface @ 0x1C009F5DC (IppCreateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateSubInterface @ 0x1C00AC190 (IpFlcUpdateSubInterface.c)
 *     IppDeleteSubInterface @ 0x1C00B256C (IppDeleteSubInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v5; // edx
  bool v6; // si
  int v7; // r14d
  _QWORD *v8; // rdi
  _QWORD *v9; // r9
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r8
  unsigned int v12; // r11d

  result = *(_QWORD *)(a1 + 40);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(result + 32);
  v6 = 1;
  if ( *(_DWORD *)(result + 36) != 1 && v5 != 1 )
  {
    result = (unsigned int)(v5 - 8);
    if ( (unsigned int)result > 1 )
      v6 = 0;
  }
  v7 = *(_DWORD *)(a1 + 408);
  v8 = (_QWORD *)(a1 + 360);
  v9 = *(_QWORD **)(a1 + 360);
  if ( v9 == (_QWORD *)(a1 + 360) )
    goto LABEL_21;
  do
  {
    result = *(v9 - 3);
    v10 = *(_QWORD *)(result + 16);
    if ( v6 )
      v10 >>= 1;
    if ( v5 == 1 || v5 <= 9 && v5 > 7 )
      v11 = &IpWirelessMediumSpeedMetric;
    else
      v11 = &IpWiredMediumSpeedMetric;
    v12 = 0;
    if ( v10 < v11[1] )
    {
      do
        result = 2LL * ++v12;
      while ( v10 < v11[2 * v12 + 1] );
    }
    v9 = (_QWORD *)*v9;
    ++v3;
    v2 += LODWORD(v11[2 * v12]);
  }
  while ( v9 != v8 );
  if ( !v3 )
  {
LABEL_21:
    *(_DWORD *)(a1 + 408) = 1;
  }
  else
  {
    result = v2 / v3;
    *(_DWORD *)(a1 + 408) = result;
  }
  if ( v7 != *(_DWORD *)(a1 + 408) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    return (__int64)IppNotifyInterfaceChange((volatile signed __int32 *)a1, 0, 0, 0LL);
  }
  return result;
}
