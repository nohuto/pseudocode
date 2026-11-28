/*
 * XREFs of sub_180484C9C @ 0x180484C9C
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804790E8 @ 0x1804790E8 (sub_1804790E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180484C9C(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  int v8; // edx
  unsigned int v9; // esi
  __int64 v10; // rax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v12; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF

  v2 = (_QWORD *)(a1 + 1432);
  v3 = *(_QWORD *)(a1 + 1432);
  if ( !v3 )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 80LL))(*(_QWORD *)(a1 + 1432), &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1548, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    return v5;
  }
  v14 = 0LL;
  v7 = sub_1804790E8(v2, &v14);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1550;
LABEL_20:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v7);
    sub_180008184(&v14);
    return v5;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 40LL))(v14, &v13);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1552;
    goto LABEL_20;
  }
  v9 = v12 | 0x40;
  v12 |= 0x40u;
  v10 = *(_QWORD *)(a1 + 416);
  if ( (*(_BYTE *)(v10 + 12) & 0x10) != 0 )
  {
    v9 |= 0x200020u;
LABEL_15:
    v12 = v9;
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(v10 + 12) & 2) != 0 )
  {
    v9 |= 0x200u;
    goto LABEL_15;
  }
  if ( *(_DWORD *)v10 == 1 )
  {
    v9 |= 4u;
    goto LABEL_15;
  }
LABEL_16:
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 72LL))(*v2, v9);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1571;
    goto LABEL_20;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, v13);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 1572;
    goto LABEL_20;
  }
  sub_180008184(&v14);
  return 0LL;
}
