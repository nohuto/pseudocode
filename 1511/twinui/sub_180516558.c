/*
 * XREFs of sub_180516558 @ 0x180516558
 * Callers:
 *     sub_180516360 @ 0x180516360 (sub_180516360.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180516558(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  sub_1800CA7D0(&v11);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)a1 + 96LL))(
         a1,
         a2,
         1LL,
         &unk_18060B958,
         &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 118;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v6);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)v11 + 40LL))(v11, &unk_1805F0E38, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 119;
    goto LABEL_5;
  }
LABEL_6:
  sub_1800CA7D0(&v11);
  return v7;
}
