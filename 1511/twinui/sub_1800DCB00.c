/*
 * XREFs of sub_1800DCB00 @ 0x1800DCB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800DCB00(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)(a1 + 44) = a2;
    result = 0LL;
    *(_DWORD *)(a1 + 48) = a3;
  }
  else
  {
    sub_1800E45D0(retaddr, 217LL, "Shell\\twinui\\appViewManager\\idl\\ApplicationViewOperationHelpers.h", 2147942487LL);
    return 2147942487LL;
  }
  return result;
}
