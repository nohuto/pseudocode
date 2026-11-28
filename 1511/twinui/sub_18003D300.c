/*
 * XREFs of sub_18003D300 @ 0x18003D300
 * Callers:
 *     sub_18003D05C @ 0x18003D05C (sub_18003D05C.c)
 * Callees:
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180012FC0 @ 0x180012FC0 (sub_180012FC0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003D300(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, int); // rbx
  int v7; // eax
  int v8; // ebp
  __int64 (__fastcall *v9)(__int64, int, int, __int64, _QWORD *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 80LL);
  if ( v6 == sub_180012E00 )
    v7 = sub_180012E00(a1, 5);
  else
    v7 = v6(a1, 5);
  v8 = v7;
  if ( (unsigned int)(v7 - 1) > 1 )
  {
    v11 = -2147024809;
    v13 = 379LL;
LABEL_12:
    v14 = v11;
    goto LABEL_13;
  }
  v9 = *(__int64 (__fastcall **)(__int64, int, int, __int64, _QWORD *))(*(_QWORD *)a1 + 96LL);
  if ( v9 == sub_180012FC0 )
    v10 = sub_180012FC0(a1, 0, 5, (__int64)&unk_18060B958, a2);
  else
    v10 = v9(a1, 0, 5, (__int64)&unk_18060B958, a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = 380LL;
    goto LABEL_12;
  }
  if ( v8 != 2 )
    return 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void *, __int64))(*(_QWORD *)a1 + 96LL))(
          a1,
          1LL,
          5LL,
          &unk_18060B958,
          a3);
  v11 = v15;
  if ( v15 >= 0 )
    return 0LL;
  v14 = (unsigned int)v15;
  v13 = 383LL;
LABEL_13:
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v14);
  return v11;
}
