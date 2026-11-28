/*
 * XREFs of sub_18003FBB0 @ 0x18003FBB0
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 * Callees:
 *     sub_18003FD7C @ 0x18003FD7C (sub_18003FD7C.c)
 *     sub_180040184 @ 0x180040184 (sub_180040184.c)
 *     sub_180040260 @ 0x180040260 (sub_180040260.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003FBB0(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, void *, _QWORD *); // rdi
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_180040184(&v11);
  v3 = sub_18003FD7C(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 91LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp", v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)sub_180040260 )
    v6 = sub_180040260(v11, &unk_1805FD680, a2);
  else
    v6 = v5(v11, &unk_1805FD680, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 92LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_180040184(&v11);
  return v4;
}
