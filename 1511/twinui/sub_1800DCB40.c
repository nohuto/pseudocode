/*
 * XREFs of sub_1800DCB40 @ 0x1800DCB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800DCB40(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)(a1 + 52) = a2;
    result = 0LL;
    *(_DWORD *)(a1 + 56) = a3;
  }
  else
  {
    sub_1800E45D0(retaddr, 235LL, "Shell\\twinui\\appViewManager\\idl\\ApplicationViewOperationHelpers.h", 2147942487LL);
    return 2147942487LL;
  }
  return result;
}
