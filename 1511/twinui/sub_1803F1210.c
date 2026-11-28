/*
 * XREFs of sub_1803F1210 @ 0x1803F1210
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012E400 @ 0x18012E400 (sub_18012E400.c)
 *     sub_1803F0850 @ 0x1803F0850 (sub_1803F0850.c)
 */

__int64 __fastcall sub_1803F1210(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 640) != *(_DWORD *)a2
    || (result = *(unsigned int *)(a2 + 4), *(_DWORD *)(a1 + 644) != (_DWORD)result) )
  {
    *(_QWORD *)(a1 + 640) = *(_QWORD *)a2;
    sub_18012E400(a1 + 560);
    v5 = a2;
    return sub_1803F0850(a1 - 200, &v5);
  }
  return result;
}
