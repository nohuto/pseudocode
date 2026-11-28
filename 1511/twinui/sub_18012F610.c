/*
 * XREFs of sub_18012F610 @ 0x18012F610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012F9D0 @ 0x18012F9D0 (sub_18012F9D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012F610(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, void *, __int64); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = ***(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 64);
  if ( (char *)v2 == (char *)sub_18012F9D0 )
    v3 = sub_18012F9D0(*(_QWORD *)(a1 + 64), &unk_180613740, a2);
  else
    v3 = v2(*(_QWORD *)(a1 + 64), &unk_180613740, a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 87, (int)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp", v3);
  return v4;
}
