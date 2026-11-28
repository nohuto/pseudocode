/*
 * XREFs of sub_180041124 @ 0x180041124
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_180504460 @ 0x180504460 (sub_180504460.c)
 * Callees:
 *     sub_18004121C @ 0x18004121C (sub_18004121C.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DA41C @ 0x1800DA41C (sub_1800DA41C.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041124(_QWORD *a1)
{
  _DWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // ebp
  void *retaddr; // [rsp+28h] [rbp+0h]
  _DWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  sub_1800DA46C(&v9);
  v2 = v9;
  if ( !v9 )
  {
    v6 = -2147024882;
    sub_1800E45D0(retaddr, 2503LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", 2147942414LL);
    return (unsigned int)v6;
  }
  v9 = 0LL;
  v2[21] = 7;
  v2[22] = 7;
  v2[31] = 1;
  sub_1800DA3D0(&v9);
  sub_18004121C(&v9);
  sub_1800DA41C(v2 + 32, v9);
  *a1 = 0LL;
  if ( (unsigned int)sub_180095C50(&unk_1805FD888, &iid) )
  {
    *a1 = v2;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 8LL))(v2);
    v6 = 0;
    goto LABEL_6;
  }
  if ( (unsigned int)sub_180095C50(v3, v4) )
  {
    *a1 = v2;
    v6 = 0;
  }
  else
  {
    v6 = sub_180096AA0(v2 + 2, v5);
    if ( v6 < 0 )
      goto LABEL_6;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
LABEL_6:
  if ( v6 < 0 )
    sub_1800E45D0(retaddr, 2516LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v6);
  else
    v6 = 0;
  sub_1800DA3D0(&v9);
  sub_1800DA4D0(v2);
  return (unsigned int)v6;
}
