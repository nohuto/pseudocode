/*
 * XREFs of sub_1800CDE70 @ 0x1800CDE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE098 @ 0x1800CE098 (sub_1800CE098.c)
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CDE70(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F34D8,
         &stru_1805F34E8,
         &v10,
         -2LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 39LL;
LABEL_6:
    sub_1800E45D0(
      retaddr,
      v8,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (unsigned int)v4);
    goto LABEL_3;
  }
  sub_1800CE29C(a1 + 72);
  v4 = sub_1800CE098(a2, v10, v6, a1 + 72);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 40LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_180008184(&v10);
  return v5;
}
