/*
 * XREFs of sub_1800C3104 @ 0x1800C3104
 * Callers:
 *     sub_1800FD4C8 @ 0x1800FD4C8 (sub_1800FD4C8.c)
 * Callees:
 *     sub_18001CFD0 @ 0x18001CFD0 (sub_18001CFD0.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C2FE8 @ 0x1800C2FE8 (sub_1800C2FE8.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCE2C @ 0x1800FCE2C (sub_1800FCE2C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C3104(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // r15
  __int64 v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, volatile signed __int32 **); // rdi
  int v13; // eax
  int v14; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v4 = (__int64 *)(a1 + 160);
  sub_1800B55AC((__int64 *)(a1 + 160), a3);
  sub_1800D14D8(a1 + 168, a4);
  if ( *(_QWORD *)(a1 + 176) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v20 = *(_QWORD *)(a1 + 176);
    *(_QWORD *)(a1 + 176) = a2;
    sub_1800FCE2C(&v20);
  }
  if ( a1 )
    v8 = a1 + 136;
  else
    v8 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 168) + 24LL))(
         *(_QWORD *)(a1 + 168),
         v8,
         a1 + 184);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 103LL, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", (unsigned int)v9);
    return v10;
  }
  v19 = 0LL;
  v11 = *v4;
  sub_18008C238(&v19);
  v12 = *(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v11 + 24LL);
  if ( (char *)v12 == (char *)sub_18001CFD0 )
    v13 = sub_18001CFD0(v11, &v19);
  else
    v13 = v12(v11, &v19);
  v10 = v13;
  if ( v13 < 0 )
  {
    v16 = (unsigned int)v13;
    v17 = 106LL;
LABEL_19:
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp", v16);
    goto LABEL_12;
  }
  v14 = sub_1800C2FE8(a1, (__int64)v19);
  v10 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 108LL;
    goto LABEL_19;
  }
LABEL_12:
  sub_18008C238(&v19);
  return v10;
}
