/*
 * XREFs of sub_180016914 @ 0x180016914
 * Callers:
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180016914(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 272);
  v10 = 0LL;
  sub_180008184(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 72LL))(v3, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned __int8)sub_180040F30(v10) )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 64LL))(v10, &v9);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1720LL;
        goto LABEL_3;
      }
      if ( v9 )
      {
        sub_180007414(&v10);
        v5 = 0;
        *a2 = v10;
        goto LABEL_4;
      }
    }
    v5 = -2147023728;
    goto LABEL_4;
  }
  v6 = 1713LL;
LABEL_3:
  sub_1800E45D0(retaddr, v6, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
LABEL_4:
  sub_180008184(&v10);
  return v5;
}
