/*
 * XREFs of sub_180106060 @ 0x180106060
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_1803E9AA0 @ 0x1803E9AA0 (sub_1803E9AA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_18010611C @ 0x18010611C (sub_18010611C.c)
 *     sub_1801061B0 @ 0x1801061B0 (sub_1801061B0.c)
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180106060(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64); // rdi
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  sub_180106004(a1);
  v13 = 0LL;
  sub_1801073F0(&v13);
  v4 = sub_18010611C(&v13, a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = v4;
    v11 = 60;
LABEL_12:
    sub_1800E45D0((int)retaddr, v11, (int)"Shell\\inc\\EventRegistrationHelpers.h", v10);
    goto LABEL_8;
  }
  v6 = v13;
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL);
  if ( v7 == sub_1801061B0 )
    v8 = sub_1801061B0(v13, a2);
  else
    v8 = v7(v13, a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 61;
    goto LABEL_12;
  }
  if ( *(_QWORD *)(a1 + 8) != v6 )
  {
    v14 = v6;
    sub_180007414(&v14);
    v14 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v6;
    sub_1801073F0(&v14);
  }
  v5 = 0;
LABEL_8:
  sub_1801073F0(&v13);
  return v5;
}
