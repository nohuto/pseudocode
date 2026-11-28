/*
 * XREFs of sub_18056D990 @ 0x18056D990
 * Callers:
 *     sub_18056DD40 @ 0x18056DD40 (sub_18056DD40.c)
 * Callees:
 *     sub_18056D934 @ 0x18056D934 (sub_18056D934.c)
 */

__int64 __fastcall sub_18056D990(__int64 a1)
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
    result = sub_18056D934(ProcessHeap, (__int64)&v6, *(void **)(a1 + 8), *(unsigned int *)(a1 + 20), v4, &v6);
    if ( (int)result >= 0 )
    {
      result = v6;
      *(_QWORD *)(a1 + 8) = v6;
    }
    *(_DWORD *)(a1 + 16) = v4;
  }
  return result;
}
