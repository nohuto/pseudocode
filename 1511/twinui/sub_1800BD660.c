/*
 * XREFs of sub_1800BD660 @ 0x1800BD660
 * Callers:
 *     sub_1800BD57C @ 0x1800BD57C (sub_1800BD57C.c)
 * Callees:
 *     sub_1800BD310 @ 0x1800BD310 (sub_1800BD310.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1801259D0 @ 0x1801259D0 (sub_1801259D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BD660(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, void *, __int64 *); // rbp
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = a1[3];
  v14 = 0LL;
  sub_1800FC0EC(&v14);
  v5 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v4 + 32LL);
  if ( (char *)v5 == (char *)sub_1801259D0 )
    v6 = sub_1801259D0(v4, &unk_1805F7B08, &v14);
  else
    v6 = v5(v4, &unk_1805F7B08, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v11 = 56LL;
LABEL_14:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", v10);
    goto LABEL_10;
  }
  v8 = sub_1800BD310(a1, v14);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 57LL;
    goto LABEL_14;
  }
  if ( a2 )
  {
    v12 = v14;
    v14 = 0LL;
    *a2 = v12;
  }
  v7 = 0;
LABEL_10:
  sub_1800FC0EC(&v14);
  return v7;
}
