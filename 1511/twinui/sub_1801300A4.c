/*
 * XREFs of sub_1801300A4 @ 0x1801300A4
 * Callers:
 *     sub_18012FF7C @ 0x18012FF7C (sub_18012FF7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D5770 @ 0x1800D5770 (sub_1800D5770.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801237F8 @ 0x1801237F8 (sub_1801237F8.c)
 *     sub_180130260 @ 0x180130260 (sub_180130260.c)
 *     sub_1801303AC @ 0x1801303AC (sub_1801303AC.c)
 *     sub_180130490 @ 0x180130490 (sub_180130490.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801300A4(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, PVOID *); // rdi
  int v9; // eax
  __int64 v10; // rdx
  int v12; // edx
  int v13; // edx
  int v14; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+20h]
  volatile signed __int32 *v16; // [rsp+50h] [rbp+28h] BYREF
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp+30h] BYREF
  PVOID v18; // [rsp+60h] [rbp+38h] BYREF
  __int64 v19; // [rsp+68h] [rbp+40h] BYREF

  v2 = (_QWORD *)(a1 + 32);
  sub_1800CE624((__int64 *)(a1 + 32));
  *v2 = 0LL;
  v16 = 0LL;
  v19 = a2;
  sub_1801237F8(&v16);
  v5 = sub_180130260(&v16, &v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 474;
  }
  else
  {
    v5 = sub_1801303AC(v16, &unk_180613A80, v2);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_3;
    v12 = 475;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v5);
LABEL_3:
  sub_1801237F8(&v16);
  if ( v6 < 0 )
  {
    sub_1800E45D0((int)retaddr, 104, (int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v6);
    return (unsigned int)v6;
  }
  v17 = 0LL;
  sub_180008184((__int64 *)&v17);
  v7 = (**(__int64 (__fastcall ***)(_QWORD, void *, RTL_SRWLOCK **))*v2)(*v2, &unk_180613A70, &v17);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = 107;
LABEL_20:
    v14 = v7;
    goto LABEL_21;
  }
  v8 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)v17->Ptr + 3);
  if ( v8 == sub_1800D5770 )
    v9 = sub_1800D5770(v17, &v18);
  else
    v9 = v8(v17, &v18);
  v6 = v9;
  if ( v9 < 0 )
  {
    v14 = v9;
    v13 = 110;
LABEL_21:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v14);
    goto LABEL_10;
  }
  sub_1800CE624((__int64 *)(a1 + 40));
  v7 = sub_180130490(v18, v10, a1 + 40);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = 111;
    goto LABEL_20;
  }
  v6 = 0;
LABEL_10:
  sub_180008184((__int64 *)&v17);
  return (unsigned int)v6;
}
