/*
 * XREFs of sub_18050ABF8 @ 0x18050ABF8
 * Callers:
 *     sub_18050AE70 @ 0x18050AE70 (sub_18050AE70.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050ABF8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 104LL))(*(_QWORD *)(a1 + 48), a2, 1LL) >= 0 )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, void *, __int64))(**(_QWORD **)(a1 + 48) + 104LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         0xFFFFFFFFLL,
         5LL,
         &unk_1805FCF40,
         a4);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 362, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v7);
  return v8;
}
