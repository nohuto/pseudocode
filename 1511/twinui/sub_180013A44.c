/*
 * XREFs of sub_180013A44 @ 0x180013A44
 * Callers:
 *     sub_1800120C0 @ 0x1800120C0 (sub_1800120C0.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180012620 @ 0x180012620 (sub_180012620.c)
 *     sub_180012D60 @ 0x180012D60 (sub_180012D60.c)
 *     sub_18010EE98 @ 0x18010EE98 (sub_18010EE98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013A44(__int64 *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *); // rbp
  int v12; // eax
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *a1;
    v9 = -1;
    v14 = 0LL;
    v10 = *(_QWORD *)(v8 + 8 * v4);
    v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 40LL);
    v12 = v11 == sub_180013770
        ? sub_180013770(v10, (__int64)&unk_1805F0E38, &v14)
        : v11(v10, (__int64)&unk_1805F0E38, &v14);
    if ( v12 >= 0 )
      v9 = ((unsigned int)sub_1800C113C(v14, *a2) != 0) - 1;
    sub_180008184(&v14);
    if ( !v9 )
      break;
    if ( ++v4 >= (unsigned __int64)a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
