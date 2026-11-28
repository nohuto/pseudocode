/*
 * XREFs of sub_1802A64F0 @ 0x1802A64F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A64F0(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 48LL))(*(_QWORD *)(a1 + 8));
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 310, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v5);
      return v6;
    }
  }
  if ( !*(_QWORD *)(a1 + 312) )
    return 0LL;
  v14 = a1 - 40;
  sub_1800CEB98((__int64)&v11, &v14);
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 312) + 120LL))(*(_QWORD *)(a1 + 312), a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = 0;
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 324, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v8);
  if ( v12 )
  {
    v12 = 0;
    v10 = *(_QWORD *)(v11 + 48);
    if ( v10 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 56LL))(*(_QWORD *)(v11 + 48));
  }
  return v9;
}
