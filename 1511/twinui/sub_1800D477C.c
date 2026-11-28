/*
 * XREFs of sub_1800D477C @ 0x1800D477C
 * Callers:
 *     sub_1800D67B8 @ 0x1800D67B8 (sub_1800D67B8.c)
 * Callees:
 *     sub_1800D4810 @ 0x1800D4810 (sub_1800D4810.c)
 *     sub_1800D4ADC @ 0x1800D4ADC (sub_1800D4ADC.c)
 *     sub_1800D4B70 @ 0x1800D4B70 (sub_1800D4B70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D477C(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, const IID *, __int64); // rdi
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64); // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  sub_1800D4ADC(&v11);
  v3 = sub_1800D4810(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 395LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)sub_1800D4B70 )
    v6 = sub_1800D4B70(v11, &stru_1805F4B78, a2);
  else
    v6 = v5(v11, &stru_1805F4B78, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 396LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800D4ADC(&v11);
  return v4;
}
