/*
 * XREFs of sub_1802A4364 @ 0x1802A4364
 * Callers:
 *     sub_1802A4940 @ 0x1802A4940 (sub_1802A4940.c)
 * Callees:
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1134 @ 0x1801E1134 (sub_1801E1134.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A4364(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // edx
  volatile signed __int64 *v12[5]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v12[1] = (volatile signed __int64 *)-2LL;
  sub_18009C1E8(v12, a1);
  v6 = 0;
  if ( v12[0] )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 364, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v7);
LABEL_10:
      v6 = v8;
      goto LABEL_12;
    }
    if ( v14 )
    {
      v15 = 0LL;
      v9 = sub_1801E1134(a1 + 2, &v15);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, a2, a3);
        v8 = v9;
        if ( v9 >= 0 )
        {
          sub_180119998(&v15);
          goto LABEL_12;
        }
        v10 = 369;
      }
      else
      {
        v10 = 368;
      }
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v9);
      sub_180119998(&v15);
      goto LABEL_10;
    }
  }
LABEL_12:
  sub_18010C694(v12);
  return v6;
}
