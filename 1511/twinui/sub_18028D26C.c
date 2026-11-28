/*
 * XREFs of sub_18028D26C @ 0x18028D26C
 * Callers:
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028C900 @ 0x18028C900 (sub_18028C900.c)
 *     sub_18028C9D8 @ 0x18028C9D8 (sub_18028C9D8.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 */

__int64 __fastcall sub_18028D26C(__int64 a1, unsigned int a2)
{
  __int64 *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  int v7; // esi
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  volatile signed __int32 *v11; // [rsp+60h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+30h] BYREF
  __int64 v13; // [rsp+70h] [rbp+38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+78h] [rbp+40h] BYREF

  v12 = a2;
  v3 = sub_18028C9D8(&v13, &v12);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    sub_18028DAC0(v5);
  }
  v6 = a1 + 232;
  v9[0] = a1;
  v7 = 0;
  v9[1] = v4;
  v11 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(v6 + 8), &v14);
  sub_1800D45BC(&v11, (volatile signed __int32 **)v6);
  sub_180133920(&v14);
  if ( v11 )
    v7 = sub_18028C900(v9, v11, v6);
  sub_1800D44E8(&v11);
  if ( v7 < 0 )
    sub_1800E45D0((int)retaddr, 2297, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v7);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v7;
}
