/*
 * XREFs of sub_1800CF540 @ 0x1800CF540
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 * Callees:
 *     sub_1800CF5D8 @ 0x1800CF5D8 (sub_1800CF5D8.c)
 *     sub_1800CF66C @ 0x1800CF66C (sub_1800CF66C.c)
 *     sub_1800CF6C0 @ 0x1800CF6C0 (sub_1800CF6C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF540(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, void *, _QWORD *); // rdi
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_1800CF66C(&v11);
  v3 = sub_1800CF5D8(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 54LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\snapcomponent\\lib\\inputtracker.cpp", v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)sub_1800CF6C0 )
    v6 = sub_1800CF6C0(v11, &unk_1805F3848, a2);
  else
    v6 = v5(v11, &unk_1805F3848, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 55LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800CF66C(&v11);
  return v4;
}
