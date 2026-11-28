/*
 * XREFs of _DSA_MaybeShrink @ 0x18021D310
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180259D70 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x18021D260 (--$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_MaybeShrink(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax
  unsigned int v4; // edi
  HANDLE ProcessHeap; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  result = (v1 + *(_DWORD *)a1 - 1) / v1;
  v4 = v1 * ((v1 + *(_DWORD *)a1 - 1) / v1);
  if ( (v4 & 0x80000000) == 0 && v4 < *(_DWORD *)(a1 + 16) )
  {
    ProcessHeap = GetProcessHeap();
    result = CCv6s_HeapReallocArray<void>(
               (__int64)ProcessHeap,
               (__int64)&v6,
               *(_QWORD *)(a1 + 8),
               *(unsigned int *)(a1 + 20),
               v4,
               &v6);
    if ( (int)result >= 0 )
    {
      result = v6;
      *(_QWORD *)(a1 + 8) = v6;
    }
    *(_DWORD *)(a1 + 16) = v4;
  }
  return result;
}
