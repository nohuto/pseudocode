/*
 * XREFs of sub_18056DCF0 @ 0x18056DCF0
 * Callers:
 *     sub_1805639E0 @ 0x1805639E0 (sub_1805639E0.c)
 * Callees:
 *     sub_18056D3AC @ 0x18056D3AC (sub_18056D3AC.c)
 */

__int64 __fastcall sub_18056DCF0(__int64 a1)
{
  HANDLE ProcessHeap; // rax
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    ProcessHeap = GetProcessHeap();
    if ( (int)sub_18056D3AC(ProcessHeap, *(void **)(a1 + 8)) < 0 )
      return 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = 0;
  return result;
}
