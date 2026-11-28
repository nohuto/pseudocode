/*
 * XREFs of sub_180041C70 @ 0x180041C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134E3C @ 0x180134E3C (sub_180134E3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180041C70(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v3 = sub_180134E3C(a1 + 40, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 637LL;
LABEL_6:
    sub_1800E45D0(
      retaddr,
      v6,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (unsigned int)v3);
    goto LABEL_3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 638LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800CA7D0(&v8);
  return v4;
}
