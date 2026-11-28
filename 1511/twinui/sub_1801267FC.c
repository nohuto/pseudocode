/*
 * XREFs of sub_1801267FC @ 0x1801267FC
 * Callers:
 *     sub_1801259D0 @ 0x1801259D0 (sub_1801259D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801269C4 @ 0x1801269C4 (sub_1801269C4.c)
 *     sub_180126A68 @ 0x180126A68 (sub_180126A68.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801267FC(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v6; // eax
  int v7; // esi
  _DWORD *v8; // rcx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v15 = a2;
  v14 = a1;
  *a4 = 0LL;
  v16 = 0LL;
  sub_180126A68(&v16);
  v6 = sub_1801269C4(&v16, &v14, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 84;
LABEL_13:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp", v10);
    goto LABEL_7;
  }
  *a4 = 0LL;
  if ( sub_180095C50(a3, &iid) )
  {
    v12 = v16;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v7 = 0;
  }
  else
  {
    if ( sub_180095C50(v8, dword_1805F7B08) )
    {
      v7 = 0;
      *a4 = v16;
LABEL_5:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      goto LABEL_6;
    }
    v7 = sub_180096AA0(v16 + 8, a3, a4);
    if ( v7 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( v7 < 0 )
  {
    v10 = v7;
    v11 = 85;
    goto LABEL_13;
  }
LABEL_7:
  sub_180126A68(&v16);
  return (unsigned int)v7;
}
