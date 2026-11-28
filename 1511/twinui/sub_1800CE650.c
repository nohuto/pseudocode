/*
 * XREFs of sub_1800CE650 @ 0x1800CE650
 * Callers:
 *     sub_1800CDDB0 @ 0x1800CDDB0 (sub_1800CDDB0.c)
 * Callees:
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 *     sub_1800CEEB4 @ 0x1800CEEB4 (sub_1800CEEB4.c)
 *     sub_1800CF030 @ 0x1800CF030 (sub_1800CF030.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CE650(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, void *, __int64); // rdi
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64); // [rsp+58h] [rbp+20h] BYREF

  v12 = a1;
  v13 = 0LL;
  sub_1800CE29C((__int64 *)&v13);
  v4 = sub_1800CEEB4(&v13, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 290LL;
LABEL_9:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp", v9);
    goto LABEL_5;
  }
  v6 = **v13;
  if ( (char *)v6 == (char *)sub_1800CF030 )
    v7 = sub_1800CF030(v13, &unk_1805F3700, a3);
  else
    v7 = v6(v13, &unk_1805F3700, a3);
  v5 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 291LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800CE29C((__int64 *)&v13);
  return v5;
}
