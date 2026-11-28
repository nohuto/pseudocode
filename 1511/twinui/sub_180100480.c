/*
 * XREFs of sub_180100480 @ 0x180100480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180100480(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 40) )
  {
    v3 = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
    v4 = v3;
    if ( v3 >= 0 )
      return v4;
    v6 = 117;
LABEL_7:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\splashscreen\\immersivesplash.cpp", v3);
    return v4;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 64LL))(
         *(_QWORD *)(a1 + 48),
         a2,
         a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 121;
    goto LABEL_7;
  }
  return v4;
}
