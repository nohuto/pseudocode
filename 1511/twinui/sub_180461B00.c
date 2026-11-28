/*
 * XREFs of sub_180461B00 @ 0x180461B00
 * Callers:
 *     sub_180487340 @ 0x180487340 (sub_180487340.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180461B00(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 736) + 88LL))(*(_QWORD *)(a1 + 736), a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 4481;
LABEL_3:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\controller.cpp", v3);
    return v4;
  }
  if ( !*(_QWORD *)(a1 + 864) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 736) + 96LL))(*(_QWORD *)(a1 + 736));
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 4484;
      goto LABEL_3;
    }
  }
  return 0LL;
}
