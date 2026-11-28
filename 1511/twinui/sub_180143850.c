/*
 * XREFs of sub_180143850 @ 0x180143850
 * Callers:
 *     sub_1800D8CD4 @ 0x1800D8CD4 (sub_1800D8CD4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180105EA8 @ 0x180105EA8 (sub_180105EA8.c)
 *     sub_1801064B0 @ 0x1801064B0 (sub_1801064B0.c)
 *     sub_1801438E8 @ 0x1801438E8 (sub_1801438E8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180143850(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, __int64, __int64); // rdi
  int v6; // eax
  int v8; // r9d
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(__int64, __int64, __int64); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_180105EA8((__int64 *)&v11);
  v3 = sub_1801438E8(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = v3;
    v9 = 67;
LABEL_9:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp", v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( v5 == sub_1801064B0 )
    v6 = sub_1801064B0((__int64)v11, (__int64)dword_18060B080, (__int64)a2);
  else
    v6 = v5((__int64)v11, (__int64)dword_18060B080, (__int64)a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 68;
    goto LABEL_9;
  }
LABEL_5:
  sub_180105EA8((__int64 *)&v11);
  return v4;
}
