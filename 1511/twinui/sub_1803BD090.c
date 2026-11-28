/*
 * XREFs of sub_1803BD090 @ 0x1803BD090
 * Callers:
 *     sub_1803BECE8 @ 0x1803BECE8 (sub_1803BECE8.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BBE3C @ 0x1803BBE3C (sub_1803BBE3C.c)
 *     sub_1803BDA40 @ 0x1803BDA40 (sub_1803BDA40.c)
 *     sub_1803BE110 @ 0x1803BE110 (sub_1803BE110.c)
 *     sub_1803BEA24 @ 0x1803BEA24 (sub_1803BEA24.c)
 */

__int64 __fastcall sub_1803BD090(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdi
  unsigned int v4; // r15d
  __int64 v5; // r15

  v2 = 0;
  if ( *(_DWORD *)(a1 + 532) != (unsigned int)sub_18004C034(a1, 0) )
  {
    if ( (sub_1803BDA40(a1 - 400, *(unsigned int *)(a1 + 480)), (v3 = *(_QWORD *)(a1 + 344)) == 0)
      || (v4 = *(_DWORD *)(a1 + 464)) == 0
      || (((*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 104LL))(*(_QWORD *)(a1 + 344), v4),
           *(_DWORD *)(a1 + 464) = 0,
           a1 == 400)
        ? (v5 = 0LL)
        : (v5 = a1 + 16),
          v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 344) + 96LL))(
                 *(_QWORD *)(a1 + 344),
                 v5,
                 a1 + 464),
          v2 >= 0) )
    {
      v2 = sub_1803BE110(a1 - 400);
    }
  }
  *(_DWORD *)(a1 + 432) = 1;
  sub_1803BEA24(a1 - 400);
  sub_1803BBE3C(a1 - 400);
  return (unsigned int)v2;
}
