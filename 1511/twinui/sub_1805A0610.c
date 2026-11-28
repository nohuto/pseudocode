/*
 * XREFs of sub_1805A0610 @ 0x1805A0610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A0B18 @ 0x1805A0B18 (sub_1805A0B18.c)
 */

__int64 __fastcall sub_1805A0610(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             a2,
             &v9);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    v10 = v9;
    if ( v6 && (v7 = sub_1805A0B18(v6, *(unsigned int *)(a1 + 28), &v10), *(_DWORD *)v7 == 1) )
    {
      v8 = *(_OWORD *)(v7 + 8);
      result = 0LL;
      *a3 = v8;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
